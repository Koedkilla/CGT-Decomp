typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
} NgPacket;

extern u8 D_009E8870[];
s32 func_0011AA90(s32 ch);
void func_0011C8B0(NgPacket *p, void *buf);
void func_0011C8C0(NgPacket *p);
void ovl_netgui_a_func_0011CAF0(NgPacket *p, unsigned long v);
void func_0011C8D0(NgPacket *p);
s32 func_0011C928(NgPacket *p);
void func_0011AE28(s32 ch, u32 addr, s32 qwc);
void func_00118D98(s32 a, s32 b);

void func_00103178(void)
{
    NgPacket pkt;
    void *buf = (void *)((u32)D_009E8870 | 0x20000000);
    s32 ch = func_0011AA90(2);

    func_0011C8B0(&pkt, buf);
    func_0011C8C0(&pkt);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x100000000000800AUL);
    ovl_netgui_a_func_0011CAF0(&pkt, 0xE);
    ovl_netgui_a_func_0011CAF0(&pkt, 1);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x1A);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x100000);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x4C);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x13100008CUL);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x4E);
    ovl_netgui_a_func_0011CAF0(&pkt, 0);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x18);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x0400000004000000UL);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x40);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x30000);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x47);
    ovl_netgui_a_func_0011CAF0(&pkt, 6);
    ovl_netgui_a_func_0011CAF0(&pkt, 0);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x3F80000000000000UL);
    ovl_netgui_a_func_0011CAF0(&pkt, 1);
    ovl_netgui_a_func_0011CAF0(&pkt, 0);
    ovl_netgui_a_func_0011CAF0(&pkt, 4);
    ovl_netgui_a_func_0011CAF0(&pkt, 0x40004000);
    ovl_netgui_a_func_0011CAF0(&pkt, 4);
    func_0011C8D0(&pkt);
    func_0011AE28(ch, pkt.unk4 & 0x0FFFFFFF, func_0011C928(&pkt));
    func_00118D98(0, 0);
}
