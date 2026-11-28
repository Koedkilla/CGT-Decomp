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
M2C_UNK func_0029F868();                      /* extern */
void *func_0029FAB0(); /* extern */
M2C_UNK func_002A0068();                 /* extern */
M2C_UNK func_002A39F8();              /* extern */
s32 func_002A3D08();     /* extern */
M2C_UNK func_002BA660(); /* extern */

void func_002C5D30(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    void *sp0;
    void *temp_17;
    void *temp_17_2;
    void *temp_2;

    sp0 = NULL;
    if (arg3 != NULL) {
        if (*M2C_FIELD(M2C_FIELD(arg3, void **, 0xC), s32 **, 4) == 2) {
            temp_17 = M2C_FIELD(arg3, void **, 8);
            temp_2 = func_0029FAB0(arg0, 0, 0x3B9ACA00, 1, arg0);
            if (temp_2 != NULL) {
                if ((temp_17 != NULL) && ((M2C_FIELD(temp_17, s32 *, 0x34) & 0x87) || (M2C_FIELD(arg3, u16 *, 2) & 0x400))) {
                    func_002BA660(temp_17, m2c_sp, M2C_FIELD(temp_2, s32 *, 8), temp_2);
                }
                func_002A0068(temp_2, arg1);
                temp_17_2 = arg3 + 0x48;
                if (func_002A3D08(temp_17_2, arg2, temp_2, sp0) != 0) {
                    if (M2C_FIELD(arg3, u16 *, 0x78) & 0x3C) {
                        func_002A39F8(arg3, temp_17_2);
                    }
                } else {
                    func_0029F868(temp_2);
                    if (sp0 != NULL) {
                        func_0029F868(sp0);
                    }
                }
            }
        }
    }
}
