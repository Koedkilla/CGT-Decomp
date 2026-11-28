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

void *func_002E1680(void *, void *);                /* extern */
void *func_002E20A0();                              /* extern */
extern s32 D_0055F518;

void *func_002E1F48(void *arg0) {
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *var_16;
    void *var_3;
    void *var_5;

    temp_2 = func_002E20A0();
    var_5 = temp_2 + 0x18;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) M2C_FIELD(temp_2, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_2, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x144) = (s32) D_0055F518;
    M2C_FIELD(arg0, s32 *, 0x148) = (s32) D_0055F518;
    var_2 = M2C_FIELD(temp_2, s32 *, 4);
    if (var_2 >= 0) {
        var_3 = M2C_FIELD(arg0, void **, 0x150);
        if (var_2 > 0) {
            do {
                var_2 -= 1;
                var_3 = M2C_FIELD(var_3, void **, 0x110);
            } while (var_2 != 0);
        }
        M2C_FIELD(arg0, void **, 0x15C) = var_3;
    } else {
        M2C_FIELD(arg0, void **, 0x15C) = NULL;
    }
    var_16 = M2C_FIELD(arg0, void **, 0x150);
    if (var_16 != NULL) {
        do {
            temp_2_2 = func_002E1680(var_16, var_5);
            var_16 = M2C_FIELD(var_16, void **, 0x110);
            var_5 = temp_2_2;
        } while (var_16 != NULL);
    }
    return var_5;
}
