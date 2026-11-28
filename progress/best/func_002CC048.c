/* machine draft (m2c), tried by autopilot */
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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
M2C_UNK func_002CC288(void *, M2C_UNK);             /* extern */

void func_002CC048(void *arg0) {
    s32 temp_16;
    u32 temp_2;

    temp_2 = M2C_FIELD(arg0, u32 *, 0x1C);
    if (temp_2 != 0) {
        if (temp_2 < 3U) {
            temp_16 = M2C_FIELD(arg0, s32 *, 0) & func_0029DFD0(0xFFFFFF00);
            if ((temp_16 != func_0029DFD0(0xE0000000)) && !(M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0x30) & 8) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 4) != 1)) {
                func_002CC288(arg0, 0x17);
            }
        }
    }
}
