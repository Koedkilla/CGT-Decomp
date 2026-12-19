/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s8 *func_002997C8(u32);                             /* extern */
void *func_0029F598(M2C_UNK, s32);                  /* extern */
M2C_UNK func_0029F768(void *, s8 *);                /* extern */
M2C_UNK func_002A05C0(s32, s8 *, u32);              /* extern */
extern M2C_UNK D_005FBFD8;

s32 func_00297F90(void **arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 var_2;
    s8 *temp_2_2;
    void *temp_2;

    if (arg3 == 3) {
        if (arg2 < 0x100U) {
            goto block_5;
        }
        goto block_4;
    }
    if (arg2 >= 0x1001U) {
block_4:
        return 0x16;
    }
block_5:
    temp_2 = func_0029F598(0, arg3);
    var_2 = 0xC;
    if (temp_2 != NULL) {
        if (arg2 < 0xEDU) {
            M2C_FIELD(temp_2, u32 *, 0xC) = arg2;
            goto block_15;
        }
        temp_2_2 = func_002997C8(arg2);
        M2C_FIELD(temp_2, s8 **, 0x20) = temp_2_2;
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2, s8 **, 8) = temp_2_2;
            M2C_FIELD(temp_2, u16 *, 0x12) = (u16) ((M2C_FIELD(temp_2, u16 *, 0x12) | 1) & 0xFFF7);
            M2C_FIELD(temp_2, s32 *, 0x30) = (s32) *((M2C_FIELD(temp_2, s16 *, 0x10) * 4) + &D_005FBFD8);
            M2C_FIELD(temp_2, u32 *, 0x2C) = arg2;
            M2C_FIELD(temp_2, s32 *, 0x24) = 0;
            M2C_FIELD(temp_2, s32 *, 0x28) = 0;
            M2C_FIELD(temp_2, void **, 0x38) = temp_2;
            M2C_FIELD(temp_2, void **, 0x34) = temp_2;
        }
        if (M2C_FIELD(temp_2, u16 *, 0x12) & 1) {
            M2C_FIELD(temp_2, u32 *, 0xC) = arg2;
block_15:
            func_002A05C0(arg1, M2C_FIELD(temp_2, s8 **, 8), arg2);
            *arg0 = temp_2;
            if (arg3 == 3) {
                *M2C_FIELD(temp_2, s8 **, 8) = (s8) arg2;
            }
            var_2 = 0;
            /* Duplicate return node #18. Try simplifying control flow for better match */
            return var_2;
        }
        func_0029F768(temp_2, temp_2_2);
        return 0xC;
    }
    return var_2;
}
