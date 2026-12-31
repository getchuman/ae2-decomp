/* Adapted from ae3-decomp for the earlier decoder layout. */
#include "common.h"

typedef struct RefPicture RefPicture;
typedef struct {
    u8 reserved[0xf8];
    int outputState;
    u8 gap0FC[0x40];
    s32 progressiveSequence;
    s32 chromaFormat;
    s32 matrixCoefficients;
    s32 displayWidth;
    s32 displayHeight;
    int pictureType;
    s32 fullPelForward, forwardFCode, fullPelBackward, backwardFCode;
    s32 fCode[2][2];
    s32 pictureStructure;
    s32 topFieldFirst;
    s32 framePredFrameDct, concealmentMotionVectors;
    s32 repeatFirstField;
    s32 progressiveFrame;
    s32 centerHorizontal[3];
    s32 centerVertical[3];
    s32 closedGroup;
    s32 brokenLink;
    int pictureIndex;
    int macroblockSeen;
    u32 reserved1B4;
    RefPicture *frame[4], *topField[4], *bottomField[4];
} Decoder;

u32 func_00374978(Decoder *, int);
void _motionVector(Decoder *, int *, int *, int, int, int, int, int);
void _dispRefImage(Decoder *, RefPicture *, int);
void _dispRefImageField(Decoder *, RefPicture *, RefPicture *, int);

void _pictureDisplayExtension(Decoder *s)
{
    int count, i;
    if (s->progressiveSequence) {
        if (s->repeatFirstField)
            count = s->topFieldFirst ? 3 : 2;
        else
            count = 1;
    } else if (s->pictureStructure != 3) {
        count = 1;
    } else {
        count = s->repeatFirstField ? 3 : 2;
    }
    for (i = 0; i < count; i++) {
        s->centerHorizontal[i] = func_00374978(s, 16);
        func_00374978(s, 1);
        s->centerVertical[i] = func_00374978(s, 16);
        func_00374978(s, 1);
    }
}

void _sceMpegOutputFrame(Decoder *s, int frameNumber, int display)
{
    if (display) {
        if (s->pictureStructure == 3) {
            _dispRefImage(s, s->pictureType == 3 ? s->frame[3] : s->frame[0], frameNumber - 1);
        } else {
            RefPicture *top, *bottom;
            if (s->pictureType == 3) {
                top = s->topField[3];
                bottom = s->bottomField[3];
            } else {
                top = s->topField[0];
                bottom = s->bottomField[0];
            }
            _dispRefImageField(s, top, bottom, frameNumber - 1);
        }
    }
    if (s->outputState == 1)
        s->outputState = 2;
}

#define HALF_MOTION(v) (((v) + ((v) > 0)) >> 1)
#define THREE_HALVES_MOTION(v) ((3 * (v) + ((v) > 0)) >> 1)

void _dualPrimeVector(Decoder *s, int output[2][2], int delta[2], int x, int y)
{
    if (s->pictureStructure == 3) {
        if (s->topFieldFirst) {
            output[0][0] = HALF_MOTION(x) + delta[0];
            output[0][1] = HALF_MOTION(y) + delta[1] - 1;
            output[1][0] = THREE_HALVES_MOTION(x) + delta[0];
            output[1][1] = THREE_HALVES_MOTION(y) + delta[1] + 1;
        } else {
            output[0][0] = THREE_HALVES_MOTION(x) + delta[0];
            output[0][1] = THREE_HALVES_MOTION(y) + delta[1] - 1;
            output[1][0] = HALF_MOTION(x) + delta[0];
            output[1][1] = HALF_MOTION(y) + delta[1] + 1;
        }
    } else {
        output[0][0] = HALF_MOTION(x) + delta[0];
        output[0][1] = HALF_MOTION(y) + delta[1];
        if (s->pictureStructure == 1)
            --output[0][1];
        else
            ++output[0][1];
    }
}

void _motionVectors(Decoder *s, int pmv[2][2][2], int delta[2], int field[2][2],
                    int direction, int count, int format, int horizontal, int vertical, int dualPrime, int mvScale)
{
    if (count == 1) {
        if (format == 0 && !dualPrime)
            field[1][direction] = field[0][direction] = func_00374978(s, 1);
        _motionVector(s, pmv[0][direction], delta, horizontal, vertical, dualPrime, mvScale, 0);
        pmv[1][direction][0] = pmv[0][direction][0];
        pmv[1][direction][1] = pmv[0][direction][1];
    } else {
        field[0][direction] = func_00374978(s, 1);
        _motionVector(s, pmv[0][direction], delta, horizontal, vertical, dualPrime, mvScale, 0);
        field[1][direction] = func_00374978(s, 1);
        _motionVector(s, pmv[1][direction], delta, horizontal, vertical, dualPrime, mvScale, 0);
    }
}
