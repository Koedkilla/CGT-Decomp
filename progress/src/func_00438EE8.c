/* identical to func_001A2FC8 (matched), with its names changed by decompdecomp */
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

s32 gs_http_00453e50();                                /* extern */
M2C_UNK gs_http_00453ca0(s32);                         /* extern */

void func_00438EE8(void) {
    s32 temp_2;

    temp_2 = gs_http_00453e50();
    if (temp_2 != 0) {
        gs_http_00453ca0(temp_2);
    }
}
