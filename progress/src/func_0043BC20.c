/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0043BA00(void *);                      /* extern */
M2C_UNK func_0043BAE8(void *);                      /* extern */
M2C_UNK func_0043BBB8(void *);                      /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;

void func_0043BC20(void *arg0) {
    s32 temp_16;

    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x354, &D_00610840);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x48) != 0) || (M2C_FIELD(arg0, s32 *, 0x44) != 0)) {
        temp_16 = M2C_FIELD(arg0, s32 *, 0x17A4);
        M2C_FIELD(arg0, s32 *, 0x17A4) = 0;
        func_0043BAE8(arg0);
        M2C_FIELD(arg0, s32 *, 0x17A4) = temp_16;
    }
    if (M2C_FIELD(arg0, s8 *, 0x60) != 0) {
        func_0043BA00(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1824) > 0) {
        M2C_FIELD(arg0, s32 *, 0x1F08) = 1;
        return;
    }
    func_0043BBB8(arg0);
}
