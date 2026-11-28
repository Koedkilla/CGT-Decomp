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

void func_0050F958(s32 arg0, void *arg1, u32 arg2, s32 arg3, u8 arg4, u8 arg5, s8 arg6, s8 arg7, s32 arg_sp0) {
    s32 temp_4;
    s8 temp_2;

    if ((arg0 != 0) && (arg1 != NULL)) {
        M2C_FIELD(arg1, s32 *, 4) = arg3;
        M2C_FIELD(arg1, u8 *, 0x18) = arg4;
        M2C_FIELD(arg1, s8 *, 0x1A) = arg7;
        M2C_FIELD(arg1, u32 *, 0) = arg2;
        M2C_FIELD(arg1, s8 *, 0x1C) = arg6;
        M2C_FIELD(arg1, s8 *, 0x1B) = (s8) arg_sp0;
        M2C_FIELD(arg1, u8 *, 0x19) = arg5;
        if ((arg5 & 0xFF) != 3) {
            if (arg5 & 2) {
                M2C_FIELD(arg1, u8 *, 0x1D) = 3U;
            } else {
                goto block_6;
            }
        } else {
block_6:
            M2C_FIELD(arg1, u8 *, 0x1D) = 1U;
        }
        if (M2C_FIELD(arg1, u8 *, 0x19) & 4) {
            M2C_FIELD(arg1, u8 *, 0x1D) = (u8) (M2C_FIELD(arg1, u8 *, 0x1D) + 1);
        }
        temp_2 = M2C_FIELD(arg1, u8 *, 0x1D) * M2C_FIELD(arg1, u8 *, 0x18);
        M2C_FIELD(arg1, s8 *, 0x1E) = temp_2;
        temp_4 = temp_2 & 0xFF;
        if ((u32) (0x7FFFFFFFU / (u32) ((s32) (temp_4 + 7) >> 3)) >= arg2) {
            M2C_FIELD(arg1, u32 *, 0xC) = (u32) ((u32) ((M2C_FIELD(arg1, u32 *, 0) * temp_4) + 7) >> 3);
        } else {
            M2C_FIELD(arg1, u32 *, 0xC) = 0U;
        }
    }
}
