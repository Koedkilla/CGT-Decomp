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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_002A2A58(void *);                      /* extern */
s32 func_002A3858(M2C_UNK);                         /* extern */
M2C_UNK func_002A3B78(void *);                      /* extern */
extern void **D_0055CEAC;

void func_002A11F8(void *arg0) {
    void *temp_3;

    if ((M2C_FIELD(arg0, s32 *, 8) == 0) && (M2C_FIELD(arg0, u16 *, 6) & 1) && ((M2C_FIELD(arg0, s32 *, 0x10) == 0) || (func_002A3858(0) != 0))) {
        func_002A3B78(arg0 + 0x80);
        func_002A2A58(arg0);
        temp_3 = M2C_FIELD(arg0, void **, 0xD0);
        if (temp_3 == NULL) {
            D_0055CEAC = M2C_FIELD(arg0, void ***, 0xD4);
        } else {
            M2C_FIELD(temp_3, void ***, 0xD4) = (void **) M2C_FIELD(arg0, void ***, 0xD4);
        }
        *M2C_FIELD(arg0, void ***, 0xD4) = M2C_FIELD(arg0, void **, 0xD0);
        func_00299800(arg0);
    }
}
