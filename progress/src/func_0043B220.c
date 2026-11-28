/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 gs_peer_0043dc30();                             /* extern */
s32 gs_peer_0045a228(s32, s32);                     /* extern */

s32 func_0043B220(s32 arg0, s32 arg1) {
    s32 var_18;

    var_18 = 0;
    if (gs_peer_0043dc30() != 0) {
        var_18 = gs_peer_0045a228(arg0, arg1) != 0;
    }
    return var_18;
}
