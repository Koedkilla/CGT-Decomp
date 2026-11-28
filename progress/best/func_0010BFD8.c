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

M2C_UNK func_0013C6D8(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
extern s32 D_005520A8;
extern s8 D_0055F920;

void func_0010BFD8(void *arg0, void *arg1) {
    s32 temp_6;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;

    if (arg1 != NULL) {
        temp_6 = M2C_FIELD(arg1, s32 *, 0);
        if (temp_6 == 1) {
            temp_2 = M2C_FIELD(arg1, void **, 0x480);
            if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
                var_3 = 0;
                if (temp_2 != NULL) {
                    var_3 = ((M2C_FIELD(temp_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : temp_6;
                }
                if (var_3 != 0) {
                    func_0013C6D8(D_005520A8, 7, temp_6, 0);
                } else if (M2C_FIELD(arg1, u8 *, 0x11) == D_0055F920) {
                    func_0013C6D8(D_005520A8, 8, temp_6, 0);
                } else {
                    func_0013C6D8(D_005520A8, 6, temp_6, 0);
                }
            } else {
                var_3_2 = 0;
                if (temp_2 != NULL) {
                    var_3_2 = ((M2C_FIELD(temp_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : temp_6;
                }
                if (var_3_2 != 0) {
                    func_0013C6D8(D_005520A8, 3, temp_6, 0);
                } else if (M2C_FIELD(arg1, u8 *, 0x11) == D_0055F920) {
                    func_0013C6D8(D_005520A8, 4, temp_6, 0);
                } else {
                    func_0013C6D8(D_005520A8, 2, temp_6, 0);
                }
            }
        }
    }
}
