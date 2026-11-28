/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
M2C_UNK func_0042E098();     /* extern */
M2C_UNK func_0042E0F0();           /* extern */
M2C_UNK func_00435DF0();     /* extern */
extern M2C_UNK D_0060E358;
extern M2C_UNK D_0060E380;
extern M2C_UNK D_0060E388;
extern M2C_UNK D_0060E3E0;
extern M2C_UNK D_0060E430;

s32 func_0042D9B8(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_16;
    void *temp_19;

    temp_19 = *arg0;
    func_00435DF0(m2c_sp, arg3, 0xDAD);
    temp_16 = temp_19 + 0x210;
    func_0042E098(arg0, temp_16, &D_0060E388);
    func_0042E0F0(arg0, temp_16, arg2);
    func_0042E098(arg0, temp_16, &D_0060E358);
    func_0042E0F0(arg0, temp_16, M2C_FIELD(temp_19, s32 *, 0x1B4));
    func_0042E098(arg0, temp_16, &D_0060E430);
    func_0042E0F0(arg0, temp_16, arg1);
    func_0042E098(arg0, temp_16, &D_0060E3E0);
    func_0042E098(arg0, temp_16, m2c_sp);
    func_0042E098(arg0, temp_16, &D_0060E380);
    return 0;
}
