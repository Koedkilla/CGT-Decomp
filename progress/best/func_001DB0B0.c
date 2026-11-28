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

s32 func_001D98D0(void *, void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_001FBD08(void *);                          /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

void func_001DB0B0(void *arg0) {
    s32 temp_20;
    s32 var_19;
    s32 var_2;
    void *var_16;

    var_19 = 0;
    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    temp_20 = func_001FBD08(arg0);
    if (var_16 != NULL) {
        do {
            if ((var_16 != arg0) && (temp_20 == func_001FBD08(var_16)) && ((!(M2C_FIELD(var_16, s32 *, 0x10A0) & 1) ? 0 : 1) == 1) && !(((s32) M2C_FIELD(var_16, s32 *, 8) >> 0xC) & 1)) {
                var_19 |= func_001D98D0(arg0, var_16, 0, 0);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
    if (var_19 == 1) {
        M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFFFFFBF & 0xFFFFFF7F & 0xFFFFFEFF);
        var_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
            var_2 = !(M2C_FIELD(arg0, s32 *, 0x248) & 0x400000) ? 0 : var_19;
        }
        if (var_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFFFFDFF);
        } else {
            M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) | 0x200);
        }
        M2C_FIELD(arg0, s32 *, 0x890) = 0;
        M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) | 0x40);
        M2C_FIELD(arg0, s32 *, 0x890) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + 0x1F4);
    }
}
