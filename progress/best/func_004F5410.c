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
s32 func_002A48C8();                          /* extern */
M2C_UNK func_002A4920();                         /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK func_004C7E28(); /* extern */
M2C_UNK func_004D5300();                         /* extern */
M2C_UNK func_004D5320();                         /* extern */
s32 func_004D5330();                             /* extern */
M2C_UNK func_004F4CC8();    /* extern */
M2C_UNK func_004F4E58();              /* extern */
M2C_UNK func_004F4FC8();              /* extern */
M2C_UNK func_004F5050();                      /* extern */
M2C_UNK func_004F51C0();                      /* extern */

s32 func_004F5410(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp104;
    M2C_UNK sp204;
    M2C_UNK (*temp_2)(void *);
    s32 temp_18;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0xC0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), M2C_UNK (**)(void *), 0x24) != NULL) {
        func_004C7374(m2c_sp, 0, 0x214);
        func_004C7E28(&sp4, M2C_FIELD(arg0, void **, 0xC), 0x100, M2C_FIELD(arg0, s32 *, 8));
        func_004C7E28(&sp104, M2C_FIELD(arg0, void **, 0x10), 0x100);
        func_004C7E28(&sp204, arg0 + 0x14, 0x10);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), M2C_UNK (**)(void *), 0x24)(m2c_sp);
    }
    func_004F4E58(temp_16, arg0);
    M2C_FIELD(arg0, void **, 0xB8) = (void *) (temp_16 + 0x180);
    func_004D5300(M2C_FIELD(arg0, s32 *, 0x38));
    func_004F4CC8(temp_16, 1, 0);
loop_3:
    func_004D5320(M2C_FIELD(temp_16, s32 *, 0x2638));
    if (!(M2C_FIELD(temp_16, s32 *, 0x2E90) & 1)) {
        temp_18 = func_002A48C8(temp_16);
        if (func_004D5330(M2C_FIELD(temp_16, s32 *, 0x263C)) == M2C_FIELD(temp_16, s32 *, 0x263C)) {
            func_004F51C0(temp_16);
        }
        if (func_004D5330(M2C_FIELD(temp_16, s32 *, 0x2640)) == M2C_FIELD(temp_16, s32 *, 0x2640)) {
            func_004F5050(temp_16);
        }
        func_002A4920(temp_18);
        goto loop_3;
    }
    func_004F4FC8(temp_16, arg0);
    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), M2C_UNK (**)(void *), 0x28);
    if (temp_2 != NULL) {
        temp_2(m2c_sp);
    }
    func_004D5300(M2C_FIELD(arg0, s32 *, 0x3C));
    return 0;
}
