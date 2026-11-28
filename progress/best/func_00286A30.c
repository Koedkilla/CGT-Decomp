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

s32 func_0010A130(M2C_UNK *, s32);                  /* extern */
s32 func_0010A190(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK func_00386268(M2C_UNK *, s32, s32, s32, s32 *); /* extern */
M2C_UNK func_003D7658(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_006236B0;

void func_00286A30(void *arg0, s32 arg1, void *arg2) {
    s32 sp40;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_5;
    void *temp_2_2;

    temp_18 = arg1 & 0xFFFF;
    if ((arg2 != NULL) && (temp_2 = func_0010A130(&D_006236B0, temp_18), (temp_2 != -1))) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x7C);
        sp40 = 0;
        func_00386268(&D_006236B0, M2C_FIELD(temp_2_2, s32 *, 0x124), M2C_FIELD(temp_2_2, s32 *, 0x120), temp_18, &sp40);
        temp_5 = func_0010A190(&D_006236B0, sp40, temp_2);
        temp_2_3 = M2C_FIELD(arg2, s32 *, 0x1C) | 0x8000;
        M2C_FIELD(arg2, s32 *, 0x1C) = temp_2_3;
        switch (temp_5) {                           /* irregular */
        case 0:
            M2C_FIELD(arg2, s32 *, 0x1C) = (s32) (temp_2_3 & 0xFFFF7FFF);
            return;
        case 1:
            func_003D7658(arg2, 0x0CC707E8);
            return;
        case 2:
            func_003D7658(arg2, 0x0CC7075E);
            return;
        case 3:
            func_003D7658(arg2, 0x0CC70785);
            return;
        default:
            M2C_FIELD(arg2, s32 *, 0x1C) = (s32) (M2C_FIELD(arg2, s32 *, 0x1C) & 0xFFFF7FFF);
            break;
        }
    }
}
