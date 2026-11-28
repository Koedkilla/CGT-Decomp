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

M2C_UNK func_004C7374(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_004C7E28(s32, s32, s32);               /* extern */
void *func_005055F0(s32, s32);                      /* extern */
extern s32 D_0057E7B0;
extern s32 D_0057E7B4;
extern s32 D_0057E7B8;

void func_00505678(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    M2C_UNK (*temp_2_2)(s32, s32, s32, void *, void *);
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_4;
    void *var_16;

    var_4 = 0;
    var_16 = NULL;
    if ((arg0 != 0) && (arg1 != 0)) {
        temp_3 = M2C_FIELD(arg2, s32 *, 0x28);
        switch (temp_3) {                           /* irregular */
        case 2:
            var_4 = M2C_FIELD(arg3, s32 *, 0);
            break;
        case 3:
        case 4:
            var_4 = M2C_FIELD(arg3, s32 *, 0);
            if (var_4 == 0x12E) {
                var_4 = M2C_FIELD(arg3, s32 *, 4);
            }
            break;
        }
        if (var_4 != 0) {
            temp_2 = M2C_FIELD(arg2, s32 *, 0x30);
            if ((temp_2 > 0) && (temp_2 < 4)) {
                var_16 = func_005055F0(var_4, D_0057E7B4);
            }
        }
        temp_4 = M2C_FIELD(arg2, s32 *, 0x2C);
        if (temp_4 != 0) {
            var_16 = func_005055F0(temp_4, D_0057E7B0);
        }
        if (var_16 == NULL) {
            var_16 = func_005055F0(M2C_FIELD(arg2, s32 *, 0x30), D_0057E7B8);
        }
        func_004C7374(arg0, 0, arg1);
        if (var_16 != NULL) {
            temp_2_2 = M2C_FIELD(var_16, M2C_UNK (**)(s32, s32, s32, void *, void *), 0xC);
            if (temp_2_2 != NULL) {
                temp_2_2(arg0, arg1, M2C_FIELD(var_16, s32 *, 8), arg2, arg3);
                return;
            }
            func_004C7E28(arg0, M2C_FIELD(var_16, s32 *, 8), arg1);
        }
    }
}
