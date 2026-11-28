/* PPP code: per-unit state, CHAP/IPCP fields */
typedef struct PppCtx {
    u8 pad0[0x148];
    s32 unk148;
    u8 pad14C[0x15C - 0x14C];
    s32 unk15C;
    u8 pad160[0x174 - 0x160];
    s32 unk174;
    u8 pad178[0x190 - 0x178];
    s32 unk190;
    u8 pad194[0x1A8 - 0x194];
    s32 unk1A8;
} PppCtx;

void func_002AC0D0(PppCtx *arg0)
{
    arg0->unk1A8 = 0;
    arg0->unk174 = 2;
    arg0->unk148 = 0;
    arg0->unk15C = 0;
}
