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

M2C_UNK func_0021B648(void *, s32);                 /* extern */
M2C_UNK func_002F2098(s32);                         /* extern */
M2C_UNK func_002F20E0(s32);                         /* extern */
s32 func_0053F518(void *, void *);                  /* extern */

s32 func_001F8018(void *arg0) {
    s32 temp_2;
    s32 var_2;
    void *temp_17;

    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 8) & 1) {
        func_002F20E0(M2C_FIELD(arg0, s32 *, 0x2C));
        temp_17 = M2C_FIELD(arg0, void **, 0x970);
        var_2 = 0;
        if (temp_17 != NULL) {
            var_2 = 0;
            if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_17, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) ^ 1) == 0) {
                temp_2 = func_0053F518(temp_17, arg0);
                func_0021B648(temp_17, temp_2);
                var_2 = 0;
                if (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), void **, 0x20) + (temp_2 * 4)), s32 *, 0x86C) == 0) {
                    func_002F2098(M2C_FIELD(arg0, s32 *, 0x2C));
                    var_2 = 1;
                }
            }
        }
    }
    return var_2;
}
