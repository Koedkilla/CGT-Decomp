typedef unsigned int u_long128 __attribute__((mode(TI)));

typedef struct {
    u8 pad0[0x4C];
    s32 unk4C;
    u8 pad50[0x60 - 0x50];
    u_long128 unk60;
    u8 pad70[0xB0 - 0x70];
} Elem19C;

typedef struct {
    s32 unk0;
    Elem19C *unk4;
} Mgr19C;

extern Mgr19C *D_005520B4[];
extern s32 D_0055F998[];

void func_0033B978(Elem19C *, Mgr19C *);
void func_00335850(s32, s32, s32, s32);

void func_0019C5B0(u8 idx)
{
    func_0033B978(&D_005520B4[0]->unk4[idx], D_005520B4[0]);
}

s32 func_0019C620(u8 idx)
{
    return D_005520B4[0]->unk4[idx].unk4C & 1;
}

u_long128 func_0019C648(u8 idx)
{
    return D_005520B4[0]->unk4[idx].unk60;
}

void func_0019C670(s32 arg0, s32 arg1)
{
    func_00335850(D_0055F998[0], arg0, arg1, 0);
}
