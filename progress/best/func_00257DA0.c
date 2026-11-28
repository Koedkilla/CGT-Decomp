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

s32 func_0014EE88();                       /* extern */
void *func_003C1AB0();      /* extern */
extern void *D_00563EB0;
extern void *D_00563EC8;
extern M2C_UNK D_00627098;

void func_00257DA0(void *arg0, s32 arg1) {
    s32 var_2_2;
    u8 temp_4;
    u8 temp_4_2;
    void *temp_16;
    void *var_2;

    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    temp_16 = arg0 + 0x40;
    M2C_FIELD(arg0, s32 *, 0x5C) = func_0014EE88(&D_00627098);
    M2C_FIELD(arg0, void **, 0x60) = func_003C1AB0(temp_16, 0x31F50CDD, 0);
    M2C_FIELD(arg0, void **, 0x64) = func_003C1AB0(temp_16, 0x386FA43C, 0);
    M2C_FIELD(arg0, void **, 0x68) = func_003C1AB0(temp_16, 0xEADD213B, 0);
    M2C_FIELD(arg0, void **, 0x6C) = func_003C1AB0(temp_16, 0xFE7ABFD8, 0);
    M2C_FIELD(arg0, void **, 0x70) = func_003C1AB0(temp_16, 0x0ABE26E8, 0);
    M2C_FIELD(arg0, void **, 0x74) = func_003C1AB0(temp_16, 0x5970A613, 0);
    M2C_FIELD(arg0, void **, 0x78) = func_003C1AB0(temp_16, 0x035332DC, 0);
    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), u8 *, 0x44);
    if (temp_4 < (u8) M2C_FIELD(D_00563EC8, u8 *, 0x14)) {
        var_2 = *(s32 *)((temp_4 * 4) + M2C_FIELD(D_00563EC8, s32 *, 0x10));
    } else {
        var_2 = NULL;
    }
    temp_4_2 = M2C_FIELD(var_2, u8 *, 8);
    if (temp_4_2 < (u8) M2C_FIELD(D_00563EB0, u8 *, 4)) {
        var_2_2 = *(s32 *)((temp_4_2 * 4) + M2C_FIELD(D_00563EB0, s32 *, 0));
    } else {
        var_2_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = var_2_2;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
}
