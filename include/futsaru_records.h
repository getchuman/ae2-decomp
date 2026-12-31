#ifndef FUTSARU_RECORDS_H
#define FUTSARU_RECORDS_H

#include "version.h"

/* The two teams of the ball game keep a record of the last ten seconds, 0x90 bytes for each picture. The European version, with 50
   pictures a second, has a shorter one, so everything behind it lies further to the front: AFTER_RECORD for a place behind one record,
   AFTER_RECORDS for a place behind both. n is the place in the American version. */
#define RECORD_CUT ((600 - FRAMES(600)) * 0x90)
#define AFTER_RECORD(n) ((n) - RECORD_CUT)
#define AFTER_RECORDS(n) ((n) - 2 * RECORD_CUT)

#endif
