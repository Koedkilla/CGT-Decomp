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

M2C_UNK func_00380BC8(s32, M2C_UNK, void *);        /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
M2C_UNK func_004BD8B8(s32 *);                       /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_00538D08(M2C_UNK);                         /* extern */
extern void *D_005627C8;

void func_00382470(s32 arg0, void *arg1, void *arg2) {
    s32 *temp_4;
    s32 *var_4;
    s32 var_2;
    void *temp_3;
    void *temp_7;
    void *var_16;
    void *var_19;

    var_19 = NULL;
    var_16 = M2C_FIELD(arg1, void **, 0x14);
    if (var_16 != NULL) {
        temp_7 = D_005627C8;
loop_2:
        temp_3 = M2C_FIELD(temp_7, void **, 0x214);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *, void *, void *), 0xE4)(temp_7 + M2C_FIELD(temp_3, s16 *, 0xE0), var_16, arg2, temp_7) != 1) {
            var_19 = var_16;
            var_16 = M2C_FIELD(var_16, void **, 0x22C);
            if (var_16 == NULL) {

            } else {
                goto loop_2;
            }
        } else {
            func_00380BC8(arg0, 0, arg2);
            if (var_19 == NULL) {
                M2C_FIELD(arg1, void **, 0x14) = (void *) M2C_FIELD(var_16, void **, 0x22C);
            } else {
                M2C_FIELD(var_19, s32 *, 0x22C) = (s32) M2C_FIELD(arg2, s32 *, 0x22C);
            }
            temp_4 = M2C_FIELD(arg2, s32 **, 0x20);
            if (temp_4 != NULL) {
                func_004BD8B8(temp_4);
                M2C_FIELD(arg2, s32 **, 0x20) = NULL;
            }
            func_004C7374(arg2, 0, 0x234);
            M2C_FIELD(arg2, s32 **, 0x20) = func_004BD800(func_00538D08(0xC) * 4, 0x83);
            var_2 = func_00538D08(0xC) - 1;
            var_4 = M2C_FIELD(arg2, s32 **, 0x20);
            if (var_2 != -1) {
                do {
                    *var_4 = 0;
                    var_2 -= 1;
                    var_4 += 4;
                } while (var_2 != -1);
            }
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 1);
        }
    }
}
