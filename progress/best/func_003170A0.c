/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_002F0AA8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_002F0B38(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_002F20E0(void *);                      /* extern */
M2C_UNK func_00316D68();                            /* extern */
M2C_UNK func_00316E48(s32, void *);                 /* extern */
M2C_UNK func_003174D0(void *);                      /* extern */
M2C_UNK func_00353270(s32, void *, M2C_UNK);        /* extern */
extern void *D_0055F980;

void func_003170A0(s32 arg0, void *arg1) {
    void *temp_2;
    void *var_2;
    void *var_3;

    func_00316D68();
    var_3 = M2C_FIELD(arg1, void **, 0x2C);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) | 1);
    if (var_3 != NULL) {
        if (M2C_FIELD(var_3, s32 *, 0x1C0) != 0) {
            do {
                var_3 = M2C_FIELD(var_3, void **, 0x1C0);
            } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
        }
        var_2 = (M2C_FIELD(var_3, s32 *, 0x1A0) == 0) ? NULL : var_3;
    } else {
        var_2 = NULL;
    }
    if (var_2 == NULL) {
        func_003174D0(arg1);
    }
    func_002F20E0(M2C_FIELD(arg1, void **, 0x2C));
    if (!(M2C_FIELD(arg1, s32 *, 8) & 0x800)) {
        func_002F0AA8(M2C_FIELD(arg1, void **, 0x2C), 1, 1);
        func_002F0B38(M2C_FIELD(arg1, void **, 0x2C), 1, 0);
    }
    func_00316E48(arg0, arg1);
    temp_2 = M2C_FIELD(arg1, void **, 0x4C);
    if (M2C_FIELD(temp_2, s32 (**)(void *), 0xA4)(arg1 + M2C_FIELD(temp_2, s16 *, 0xA0)) != 0) {
        func_00353270(M2C_FIELD(D_0055F980, s32 *, 0x258), arg1, 0);
    }
}
