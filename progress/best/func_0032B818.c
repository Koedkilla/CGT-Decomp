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

extern s32 D_006368A4;

void func_0032B818(void *arg0) {
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 4);
    if (temp_3 != NULL) {
        temp_2 = D_006368A4 + temp_3;
        M2C_FIELD(arg0, void **, 4) = temp_2;
        func_0032B818(temp_2);
        func_0032B818(M2C_FIELD(arg0, void **, 4) + 0x20);
        func_0032B818(M2C_FIELD(arg0, void **, 4) + 0x40);
        func_0032B818(M2C_FIELD(arg0, void **, 4) + 0x60);
        func_0032B818(M2C_FIELD(arg0, void **, 4) + 0x80);
        func_0032B818(M2C_FIELD(arg0, void **, 4) + 0xA0);
        func_0032B818(M2C_FIELD(arg0, void **, 4) + 0xC0);
        func_0032B818(M2C_FIELD(arg0, void **, 4) + 0xE0);
    }
}
