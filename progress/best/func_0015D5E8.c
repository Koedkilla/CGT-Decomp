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

M2C_UNK func_0015D758();                            /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(); /* extern */
extern M2C_UNK func_0037C1A0;

void func_0015D5E8(void *arg0) {
    s32 temp_3;
    void *temp_6;

    temp_6 = *(void **)0xF62510;
    if (temp_6 != NULL) {
        M2C_FIELD(arg0, u32 *, 0x1300) = (u32) M2C_FIELD(temp_6, u32 *, 0xE00);
        M2C_FIELD(arg0, s32 *, 0x1308) = (s32) M2C_FIELD(temp_6, s32 *, 0xE04);
        M2C_FIELD(arg0, u32 *, 0x130C) = (u32) M2C_FIELD(temp_6, u32 *, 0xE08);
        ovl_netgui_a_func_0019CDB0(arg0 + 0xE00, temp_6 + 0xA00, temp_6);
        ovl_netgui_a_func_0019CDB0(arg0 + 0xF00, *(void **)0xF62510 + 0xB00);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x1000, *(void **)0xF62510 + 0xC00);
        M2C_FIELD(arg0, u8 *, 0x1315) = (u8) M2C_FIELD(*(void **)0xF62510, u8 *, 0xE0D);
        M2C_FIELD(arg0, s8 *, 0x1312) = 1;
        M2C_FIELD(arg0, u8 *, 0x1310) = (u8) M2C_FIELD(*(void **)0xF62510, u8 *, 0xE0C);
        M2C_FIELD(arg0, s8 *, 0x1311) = 1;
        ovl_netgui_a_func_0019CDB0(arg0 + 0x200, *(void **)0xF62510);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x300, *(void **)0xF62510 + 0x100);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x400, *(void **)0xF62510 + 0x200);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x500, *(void **)0xF62510 + 0x300);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x600, *(void **)0xF62510 + 0x400);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x700, *(void **)0xF62510 + 0x500);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x800, *(void **)0xF62510 + 0x600);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x900, *(void **)0xF62510 + 0x700);
        ovl_netgui_a_func_0019CDB0(arg0 + 0xA00, *(void **)0xF62510 + 0x800);
        ovl_netgui_a_func_0019CDB0(arg0 + 0xB00, *(void **)0xF62510 + 0x900);
        ovl_netgui_a_func_0019CDB0(arg0 + 0x1100, *(void **)0xF62510 + 0xD00);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x1300) >= 2U) {
            M2C_FIELD(arg0, u32 *, 0x1300) = 0U;
        }
        temp_3 = M2C_FIELD(arg0, s32 *, 0x1308);
        if ((u32) (temp_3 - 1) >= 3U) {
            if ((temp_3 != 5) && (temp_3 != 6)) {
                M2C_FIELD(arg0, s32 *, 0x1308) = 1;
                goto block_7;
            }
            func_0015D758();
            return;
        }
block_7:
        if ((u32) M2C_FIELD(arg0, u32 *, 0x130C) >= 0x1519U) {
            M2C_FIELD(arg0, u32 *, 0x130C) = 0x258U;
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x1315) >= 2U) {
            M2C_FIELD(arg0, u8 *, 0x1315) = 1U;
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x1310) >= 2U) {
            M2C_FIELD(arg0, u8 *, 0x1310) = 1U;
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0x130C) = 0x258U;
        M2C_FIELD(arg0, u32 *, 0x1300) = 0U;
        M2C_FIELD(arg0, s32 *, 0x1308) = 1;
        M2C_FIELD(arg0, u8 *, 0xE00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0xF00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, s8 *, 0x1312) = 1;
        M2C_FIELD(arg0, u8 *, 0x1000) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x1315) = 1U;
        M2C_FIELD(arg0, u8 *, 0x1310) = 1U;
        M2C_FIELD(arg0, s8 *, 0x1311) = 1;
        M2C_FIELD(arg0, u8 *, 0x200) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x300) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x400) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x500) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x600) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x700) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x800) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x900) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0xA00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0xB00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
        M2C_FIELD(arg0, u8 *, 0x1100) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    }
}
