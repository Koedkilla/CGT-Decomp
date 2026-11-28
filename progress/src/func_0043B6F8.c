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

M2C_UNK gs_peer_0043f6b8(s32);                      /* extern */
M2C_UNK gs_peer_00440ab0(s32);                      /* extern */
M2C_UNK gs_peer_004426b8();                         /* extern */
M2C_UNK gs_peer_004543f0(s32);                      /* extern */

void func_0043B6F8(s32 arg0) {
    gs_peer_004426b8();
    gs_peer_00440ab0(arg0);
    gs_peer_0043f6b8(arg0);
    gs_peer_004543f0(arg0);
}
