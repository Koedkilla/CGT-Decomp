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

M2C_UNK func_0029F768();                      /* extern */
M2C_UNK func_002A0068();             /* extern */
M2C_UNK func_002A0890(); /* extern */
M2C_UNK func_002A66A8();              /* extern */
void *func_002C9518();               /* extern */
M2C_UNK func_002CEEA0();                 /* extern */
extern M2C_UNK D_005FE558;
extern M2C_UNK D_005FE590;
extern M2C_UNK D_005FE5C8;
extern M2C_UNK D_005FE5E8;
extern M2C_UNK D_005FE5F0;

void func_002C9E18(void *arg0) {
    s32 temp_21;
    s32 temp_4;
    u8 temp_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_2;
    void *var_16;

    func_002A0068((void *)0xE);
    if (M2C_FIELD(arg0, s32 *, 0x18) < 7) {
        func_002A0890(6, &D_005FE558, M2C_FIELD(arg0, s32 *, 0x18));
        goto block_16;
    }
    temp_16 = M2C_FIELD(arg0, void **, 8);
    temp_6 = M2C_FIELD(temp_16, u8 *, 0);
    temp_16_2 = temp_16 + 1;
    if (temp_6 != 0x11) {
        func_002A0890(6, &D_005FE590, (s32) temp_6);
        goto block_16;
    }
    temp_16_3 = temp_16_2 + 1;
    if (M2C_FIELD(temp_16, u8 *, 1) == 0) {
        temp_2 = func_002C9518(M2C_FIELD(temp_16_3, u8 *, 1) | (M2C_FIELD(temp_16_2, u8 *, 1) << 8), M2C_FIELD(arg0, void **, 0x14), temp_6);
        if (temp_2 != NULL) {
            temp_4 = M2C_FIELD(temp_2, s32 *, 0x28);
            temp_21 = M2C_FIELD((temp_16_3 + 2), u8 *, 1) | (M2C_FIELD(temp_16_3, u8 *, 2) << 8);
            if (temp_4 != 0) {
                func_002CEEA0(temp_4, arg0);
            }
            func_002A0068(arg0, 6);
            var_16 = arg0;
            func_002A0890(7, &D_005FE5C8, (s32) (temp_2 + 0x14), M2C_FIELD(arg0, s32 *, 0x18), temp_21);
            if (arg0 != NULL) {
                do {
                    func_002A0890(7, &D_005FE5E8, M2C_FIELD(var_16, s32 *, 0xC));
                    var_16 = M2C_FIELD(var_16, void **, 0);
                } while (var_16 != NULL);
            }
            func_002A0890(7, &D_005FE5F0);
            if (M2C_FIELD(arg0, s32 *, 0x18) >= temp_21) {
                M2C_FIELD(arg0, void **, 0x14) = temp_2;
                M2C_FIELD(temp_2, s64 *, 0x58) = (s64) (M2C_FIELD(temp_2, s64 *, 0x58) + 1);
                func_002A66A8(temp_2, arg0);
                return;
            }
            /* Duplicate return node #17. Try simplifying control flow for better match */
            func_0029F768(arg0);
            return;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        func_0029F768(arg0);
        return;
    }
block_16:
    func_0029F768(arg0);
}
