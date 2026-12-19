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
M2C_UNK func_002B0EC8();                            /* extern */
M2C_UNK func_004CC238(void *, M2C_UNK);             /* extern */
extern s32 D_0055CF50;
extern void *D_0055D028;

void *func_002B0F20(s64 arg0) {
    void *temp_2;

    if (D_0055CF50 == 0) {
        func_002B0EC8();
    }
    temp_2 = func_002997C8(0x18);
    if (temp_2 == NULL) {
        return NULL;
    }
    func_004CC238(temp_2, 0x18);
    M2C_FIELD(temp_2, u64 *, 0) = (u64) ((u64) (arg0 << 0x20) >> 0x20);
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, void **, 0xC) = (void *) (temp_2 + 8);
    M2C_FIELD(temp_2, void **, 0x10) = (void *) D_0055D028;
    if (D_0055D028 != NULL) {
        M2C_FIELD(D_0055D028, void **, 0x14) = (void *) (temp_2 + 0x10);
    }
    D_0055D028 = temp_2;
    M2C_FIELD(temp_2, void ***, 0x14) = &D_0055D028;
    return temp_2;
}
