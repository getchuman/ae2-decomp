/* Switching single interrupt and DMA causes on and off: the kernel call with interrupts forbidden around it, and the
   variants for use inside an interrupt handler. */
#include "common.h"
#include "ee_kernel_traps.h"

s32 DIntr(void);
s32 EIntr(void);
s32 _EnableIntc(s32 cause);
s32 _DisableIntc(s32 cause);
s32 _EnableDmac(s32 cause);
s32 _DisableDmac(s32 cause);
s32 _iEnableIntc(s32 cause);
s32 _iDisableIntc(s32 cause);
s32 _iEnableDmac(s32 cause);
s32 _iDisableDmac(s32 cause);

s32 EnableIntc(s32 cause)
{
    u32 enabled = ee_status();
    s32 result;

    enabled &= STATUS_EIE;
    if (enabled) {
        DIntr();
    }
    result = _EnableIntc(cause);
    ee_sync();
    if (enabled) {
        EIntr();
    }
    return result;
}

s32 DisableIntc(s32 cause)
{
    u32 enabled = ee_status();
    s32 result;

    enabled &= STATUS_EIE;
    if (enabled) {
        DIntr();
    }
    result = _DisableIntc(cause);
    ee_sync();
    if (enabled) {
        EIntr();
    }
    return result;
}

s32 EnableDmac(s32 cause)
{
    u32 enabled = ee_status();
    s32 result;

    enabled &= STATUS_EIE;
    if (enabled) {
        DIntr();
    }
    result = _EnableDmac(cause);
    ee_sync();
    if (enabled) {
        EIntr();
    }
    return result;
}

s32 DisableDmac(s32 cause)
{
    u32 enabled = ee_status();
    s32 result;

    enabled &= STATUS_EIE;
    if (enabled) {
        DIntr();
    }
    result = _DisableDmac(cause);
    ee_sync();
    if (enabled) {
        EIntr();
    }
    return result;
}

s32 iEnableIntc(s32 cause)
{
    s32 result = _iEnableIntc(cause);

    ee_sync();
    return result;
}

s32 iDisableIntc(s32 cause)
{
    s32 result = _iDisableIntc(cause);

    ee_sync();
    return result;
}

s32 iEnableDmac(s32 cause)
{
    s32 result = _iEnableDmac(cause);

    ee_sync();
    return result;
}

s32 iDisableDmac(s32 cause)
{
    s32 result = _iDisableDmac(cause);

    ee_sync();
    return result;
}
