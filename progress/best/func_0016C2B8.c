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

M2C_UNK func_00177AB0(void *);                      /* extern */
M2C_UNK func_00177E38(void *);                      /* extern */
s32 func_00181698();                                /* extern */
s32 func_00182C50();                                /* extern */
void *func_00182D88();                              /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;
extern u8 D_005623E8;

void func_0016C2B8(void) {
    s32 var_17;
    s32 var_19;
    u64 var_2;
    void *temp_2;
    void *var_16;
    void *var_18;

    if (func_00181698() != 0) {
        if (func_00182C50() != 0) {
            var_18 = NULL;
            var_19 = 0;
            var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
            if (var_16 != NULL) {
                var_2 = M2C_FIELD(var_16, u64 *, 0x1378);
loop_4:
                var_17 = 0;
                if (!((var_2 >> 0x32) & 0xFF & 1)) {
                    if (M2C_FIELD(var_16, u8 *, 0x46) == D_005623E8) {
                        var_19 = M2C_FIELD(var_16, s32 *, 0x948) == 2;
                    } else {
                        var_17 = 1;
                        temp_2 = func_00182D88();
                        if (temp_2 != NULL) {
                            var_17 = ((M2C_FIELD(temp_2, s32 *, 4) ^ M2C_FIELD(var_16, s32 *, 4)) == 0) ? 0 : 1;
                        }
                    }
                } else {
                    var_18 = var_16;
                }
                if (var_17 == 1) {
                    func_00177AB0(var_16);
                }
                var_16 = M2C_FIELD(var_16, void **, 0x14);
                if (var_16 != NULL) {
                    var_2 = M2C_FIELD(var_16, u64 *, 0x1378);
                    goto loop_4;
                }
            }
            if (var_19 == 1) {
                if (var_18 != NULL) {
                    func_00177E38(var_18);
                }
            }
        }
    }
}
