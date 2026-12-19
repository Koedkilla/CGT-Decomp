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
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_004CC238(void *, M2C_UNK);             /* extern */
extern void *D_0055CF40;
extern M2C_UNK D_005FD6D8;

void *func_002AF068(void *arg0, s32 arg1) {
    void *var_16;

    if (D_0055CF40 != NULL) {
        var_16 = D_0055CF40;
        D_0055CF40 = M2C_FIELD(var_16, void **, 4);
    } else {
        var_16 = func_002997C8(0x10);
    }
    if (var_16 == NULL) {
        func_002A0890(3, &D_005FD6D8);
        return NULL;
    }
    func_004CC238(var_16, 0x10);
    M2C_FIELD(var_16, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 8);
    M2C_FIELD(var_16, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 0xB);
    if (!(M2C_FIELD(arg0, u8 *, 0xB) & 1)) {
        M2C_FIELD(var_16, void **, 8) = (void *) M2C_FIELD(arg0, void **, 0x10);
    } else {
        M2C_FIELD(var_16, void **, 8) = arg0;
    }
    M2C_FIELD(var_16, s32 *, 4) = arg1;
    M2C_FIELD(arg0, void **, 0) = var_16;
    return var_16;
}
