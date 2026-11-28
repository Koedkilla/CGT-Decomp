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

M2C_UNK func_002CD188(void *);                      /* extern */
M2C_UNK func_002CDAF0(void *, M2C_UNK, M2C_UNK *);  /* extern */
extern M2C_UNK D_0055EB48;

void func_002CD120(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK *, 0x48) = M2C_UNALIGNED32(M2C_FIELD(&D_0055EB48, M2C_UNK *, 0));
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    func_002CDAF0(arg0, 1, &D_0055EB48);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) & 1) {
        func_002CD188(arg0);
    }
}
