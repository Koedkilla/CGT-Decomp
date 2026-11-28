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

void *func_002E1610(void *, void *);                /* extern */
void *func_002E2018();                              /* extern */
s32 func_004C6038(M2C_UNK *);                       /* extern */
extern M2C_UNK D_006002A8;

void *func_002E1E58(void *arg0) {
    void *temp_16;
    void *temp_18;
    void *temp_2;
    void *var_16;
    void *var_18;
    void *var_2;
    void *var_3;

    temp_18 = func_002E2018();
    temp_16 = temp_18;
    M2C_FIELD(temp_16, s32 *, 0) = func_004C6038(&D_006002A8);
    M2C_FIELD(temp_16, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(temp_16, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_16, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x140);
    M2C_FIELD(temp_16, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    var_18 = temp_18 + 0x18;
    if (M2C_FIELD(arg0, s32 *, 0x15C) != 0) {
        M2C_FIELD(temp_16, s32 *, 4) = 0;
        var_3 = M2C_FIELD(arg0, void **, 0x150);
        if (var_3 != M2C_FIELD(arg0, s32 *, 0x15C)) {
            do {
                M2C_FIELD(temp_18, s32 *, 4) = (s32) (M2C_FIELD(temp_18, s32 *, 4) + 1);
                var_3 = M2C_FIELD(var_3, void **, 0x110);
            } while (var_3 != M2C_FIELD(arg0, s32 *, 0x15C));
        }
    } else {
        M2C_FIELD(temp_16, s32 *, 4) = -1;
    }
    var_16 = M2C_FIELD(arg0, void **, 0x150);
    var_2 = var_18;
    if (var_16 != NULL) {
        do {
            temp_2 = func_002E1610(var_16, var_18);
            var_16 = M2C_FIELD(var_16, void **, 0x110);
            var_18 = temp_2;
        } while (var_16 != NULL);
        var_2 = var_18;
    }
    return var_2;
}
