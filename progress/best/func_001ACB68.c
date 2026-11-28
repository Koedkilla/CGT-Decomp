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

s32 func_0014E028(void *);                          /* extern */
s32 func_001941E0();                                /* extern */
s32 func_001ACD90(s32, void *);                     /* extern */
M2C_UNK func_001AD340(s32);                         /* extern */
M2C_UNK func_001AD4E8(s32);                         /* extern */
M2C_UNK func_001ADD48(s32, s32);                    /* extern */
M2C_UNK func_001ADF50(s32, s32);                    /* extern */
M2C_UNK func_001AF6A0(s32, s32);                    /* extern */
M2C_UNK func_001B00C8(s32);                         /* extern */
M2C_UNK func_001B0478(s32);                         /* extern */
M2C_UNK func_001B04F8(s32);                         /* extern */
s32 func_001F8CF8(s32, M2C_UNK);                    /* extern */
s32 func_001FA498(s32);                             /* extern */
f32 func_0025BD20(s32, void *);                     /* extern */
M2C_UNK func_003F6B28(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003F7448(s32, M2C_UNK);                /* extern */
M2C_UNK func_003FFCD8(s32, M2C_UNK);                /* extern */
M2C_UNK func_003FFCF8(s32, M2C_UNK);                /* extern */
extern s32 D_00552088;
extern s32 D_006233CC;
extern M2C_UNK D_00833640;

void func_001ACB68(s32 arg0, void *arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_22;
    s32 var_5;

    var_22 = 0;
    if ((func_001941E0() != 1) && (func_001ACD90(arg0, arg1) != 0)) {
        func_001AD340(arg0);
        func_003F6B28(D_006233CC, 0x80FFFFFF, 0);
        func_003F7448(D_006233CC, 3);
        func_003F6B28(D_006233CC, 0x80FFFFFF, 0);
        func_003FFCD8(D_00552088, 0x80FFFFFF);
        func_003FFCF8(D_00552088, 0xFF);
        if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x40000) {
            if (M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0), s32 *, 0x3E8) == 2) {
                goto block_24;
            }
            temp_2 = func_001FA498(M2C_FIELD(&D_00833640, s32 *, 8));
            if (temp_2 != 1) {
                goto block_23;
            }
            temp_2_2 = func_001F8CF8(M2C_FIELD(&D_00833640, s32 *, 8), 1);
            if (temp_2_2 != temp_2) {
                goto block_23;
            }
            temp_16 = ((u64) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0), u64 *, 0x620) >> 0xC) & 0xFF & 1;
            if (temp_16 != temp_2_2) {
block_23:
block_24:
                if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 8) == 2) {
                    func_001B00C8(arg0);
                } else {
                    func_001B04F8(arg0);
                }
                goto block_27;
            }
            func_001B0478(arg0);
            temp_2_3 = func_0014E028(M2C_FIELD(&D_00833640, void **, 0));
            if ((temp_2_3 != 0xA) && (temp_2_3 != 0xD)) {
                var_22 = (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x8000) ? 0 : temp_16;
            }
            var_5 = var_22;
            if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 8) == 2) {
                if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 8) {
                    func_001ADD48(arg0, var_5);
                    goto block_27;
                }
                var_5 = var_22;
                if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 1) {
                    func_001ADF50(arg0, var_5);
block_27:
                    var_5 = var_22;
                }
            }
            func_001AF6A0(arg0, var_5);
        }
        M2C_FIELD(M2C_FIELD(&D_00833640, void **, 4), f32 *, 0x14) = func_0025BD20(M2C_FIELD(&D_00833640, s32 *, 8), M2C_FIELD(&D_00833640, void **, 0));
        func_001AD4E8(arg0);
    }
}
