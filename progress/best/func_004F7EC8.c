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

void *func_002997C8(M2C_UNK);                       /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
s32 func_004F7D58(s32);                             /* extern */
extern s32 D_0057E11C;
extern void *D_0080AFB4;

s32 func_004F7EC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_17;
    void *temp_2;

    var_17 = 0;
    func_004D5320(D_0057E11C);
    if (func_004F7D58(arg0) != 0) {
        var_17 = -0x19;
    } else {
        temp_2 = func_002997C8(0x10);
        if (temp_2 == NULL) {
            var_17 = -1;
        } else {
            M2C_FIELD(temp_2, s32 *, 4) = arg0;
            M2C_FIELD(temp_2, s32 *, 8) = arg1;
            M2C_FIELD(temp_2, s32 *, 0xC) = arg2;
            M2C_FIELD(temp_2, void **, 0) = NULL;
            if (D_0080AFB4 != NULL) {
                M2C_FIELD(temp_2, void **, 0) = (void *) D_0080AFB4;
            }
            D_0080AFB4 = temp_2;
        }
    }
    func_004D5300(D_0057E11C);
    return var_17;
}
