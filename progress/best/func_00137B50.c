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

M2C_UNK func_001259A8();                            /* extern */
M2C_UNK func_0015B588(void *);                      /* extern */
extern M2C_UNK func_00378D18;

void func_00137B50(void) {
    *(s32 *)0xF54FCC = 2;
    func_001259A8();
    func_0015B588(&func_00378D18 + 0x58);
}
