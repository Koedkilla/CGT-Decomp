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

void *func_002997C8(M2C_UNK);                       /* extern */
void *func_0029F3C8(s32, s16);                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */

void *func_0029F6C0(s32 arg0, s16 arg1) {
    s32 temp_16;
    void *var_17;

    temp_16 = func_002A48C8();
    var_17 = func_002997C8(0x100);
    func_002A4920(temp_16);
    if (var_17 == NULL) {
        var_17 = func_0029F3C8(arg0, arg1);
    } else {
        M2C_FIELD(var_17, s16 *, 0x10) = arg1;
        M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x14);
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, 4) = 0;
        M2C_FIELD(var_17, s16 *, 0x12) = 0;
    }
    if (var_17 != NULL) {
        func_004C7374(M2C_FIELD(var_17, s32 *, 8), 0, 0xEC);
        return var_17;
    }
    return NULL;
}
