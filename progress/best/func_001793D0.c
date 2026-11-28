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

M2C_UNK func_0016C638(s32);                         /* extern */
M2C_UNK func_001798A0(void *);                      /* extern */
M2C_UNK func_0017AC00(void *);                      /* extern */
M2C_UNK func_00190B30(void *);                      /* extern */
M2C_UNK func_00190CE0(void *, void *, void *, void *); /* extern */
M2C_UNK func_00193AE0(void *);                      /* extern */
extern M2C_UNK func_00332C90;

void func_001793D0(void *arg0) {
    void *temp_17;
    void *temp_3;
    void *var_6;
    void *var_7;

    M2C_FIELD(&func_00332C90, M2C_UNK (**)(), 0xFC)();
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) << 6) + 0xB00));
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0xF0) + 0x920));
        func_0017AC00(arg0);
        if (M2C_FIELD(arg0, s32 *, 0xD00) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0xD0C) == 0) {
                temp_17 = arg0 + 0xBA8;
                func_00190B30(temp_17);
                temp_3 = arg0 + 0xCD0;
                var_7 = arg0 + 0xBE0;
                if (M2C_FIELD(arg0, s32 *, 0xBC8) != 0) {
                    var_6 = temp_3;
                } else {
                    var_6 = var_7;
                    var_7 = temp_3;
                }
                func_00190CE0(temp_17, arg0 + 0xBD0, var_6, var_7);
                func_001798A0(arg0);
                func_0016C638(M2C_FIELD(arg0, s32 *, 0x914));
            }
        }
    } else {
        func_0016C638(M2C_FIELD(arg0, s32 *, 0x910));
    }
}
