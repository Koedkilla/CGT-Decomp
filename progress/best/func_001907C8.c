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

M2C_UNK func_00152558();                            /* extern */
s32 func_001529D0();                                /* extern */
s32 func_001529E0(s32);                             /* extern */
s32 func_00152D20(M2C_UNK);                         /* extern */
M2C_UNK func_001904D8(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_00248628(s32, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_0027F0E8(s32);                             /* extern */
s32 func_00320F50(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003BC650(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_004C5D58(M2C_UNK *, s32, s32);         /* extern */
extern s32 D_005520AC;
extern s32 D_00555F30;
extern s32 D_005565B0;
extern s32 D_0062738C;
extern M2C_UNK D_0062C030;
extern s32 D_006335A0;
extern M2C_UNK func_00191C40;

void func_001907C8(void *arg0) {
    s32 temp_16;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;

    if (func_0027F0E8(D_005565B0) != 0) {
        if (D_0062738C != 0) {
            func_001904D8(1, 0);
            temp_3 = M2C_FIELD(arg0, s32 *, 0x224);
            if ((temp_3 != 1) || ((((u64) M2C_FIELD(arg0, u64 *, 0x480) >> 8) & 0xFF & 1) != temp_3)) {
                temp_3_2 = M2C_FIELD(arg0, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 0) = 0x2A;
                M2C_FIELD(arg0, s32 *, 4) = temp_3_2;
                M2C_FIELD(arg0, s32 *, 0x490) = 0;
            }
        } else if (func_00152D20(1) != 2) {
            if (func_001529E0(func_001529D0()) == 0) {
                goto block_8;
            }
        } else {
block_8:
            temp_16 = func_00320F50(D_005520AC, 0x6A4B0971);
            func_004C5D58(&D_0062C030, temp_16, func_001529D0() + 1);
            func_00248628(D_00555F30, &D_0062C030, 0x128A8, 0, &func_00191C40, 1, 0);
            func_003BC650(D_006335A0, D_00555F30, 4);
            temp_3_3 = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0) = 0x2C;
            M2C_FIELD(arg0, s32 *, 4) = temp_3_3;
            func_00152558();
        }
    }
}
