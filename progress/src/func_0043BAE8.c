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
M2C_UNK func_0043BA68(void *);                      /* extern */
M2C_UNK func_0043BD60(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;

void func_0043BAE8(void *arg0) {
    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x312, &D_00610840);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1824) > 0) {
        M2C_FIELD(arg0, s32 *, 0x1F04) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAB0) = 0;
    func_0043BA68(arg0);
    func_0043BD60(arg0, -1);
}
