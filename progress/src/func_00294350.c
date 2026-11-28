/* Sony libcdvd: read the RTC through the S command RPC (sceCdReadClock).
 * func_00294B58 = S command check/lock, func_004D8BC0 = sceSifCallRpc, func_004D5300 = SignalSema. */
typedef struct {
    u8 stat;
    u8 second;
    u8 minute;
    u8 hour;
    u8 pad;
    u8 day;
    u8 month;
    u8 year;
} CdClock;

extern s32 D_00557DAC;            /* S command sema (plain in this file: its load fills a delay slot) */
extern u8 D_00558F80[];           /* S command RPC receive buffer */
extern u8 D_00559900[];           /* S command sceSifClientData */
s32 func_00294B58(s32);           /* S command check/lock */
s32 func_004D5300(s32);           /* SignalSema */
s32 func_004D8BC0(void *, u32, u32, void *, s32, void *, s32, void *, void *); /* sceSifCallRpc */

s32 func_00294350(CdClock *rtc) {
    s32 result;

    if (func_00294B58(15) == 0) {
        return 0;
    }
    if (func_004D8BC0(D_00559900, 1, 0, 0, 0, D_00558F80, 16, 0, 0) < 0) {
        func_004D5300(D_00557DAC);
        return 0;
    }
    *rtc = *(CdClock *)((u32)&D_00558F80[4] | 0x20000000);
    result = *(s32 *)((u32)D_00558F80 | 0x20000000);
    func_004D5300(D_00557DAC);
    return result;
}
