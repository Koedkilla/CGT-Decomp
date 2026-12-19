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

s32 func_00378220(M2C_UNK *, M2C_UNK);              /* extern */
void *func_003783E0(s32);                           /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 D_005627A4;
extern M2C_UNK D_006067B8;
extern M2C_UNK D_006069C0;

s32 func_003774D8(void *arg0, s32 arg1) {
    void *temp_2;

    if (D_005627A4 == 0) {
        func_004C8D88(&D_006069C0, 0xC8);
        if (func_00378220(&D_006067B8, 0xC8) == 0) {
            D_005627A4 = 1;
            goto block_3;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
block_3:
    temp_2 = func_003783E0(arg1);
    if (temp_2 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_2, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 0x14);
        return 1;
    }
    return 0;
}
