/* Net GUI overlay: init of a double-buffered GS packet (GIF tag NLOOP 0x19A + EOP at 0x910, 0x19C0 bytes, copied to 0x22D0). */
typedef struct { long d[0x338]; } Buf19C0;
void func_0017FC58(u8 *a);
void func_0017FB10(u8 *a);
void func_0017FE70(u8 *a);
void func_001800B0(u8 *a);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);

void func_0017FA50(u8 *a) {
    func_0017FC58(a);
    func_0017FB10(a);
    func_0017FE70(a);
    func_001800B0(a);
    *(s32 *)(a + 0x910) = 0x1000019A;
    *(s32 *)(a + 0x914) = 0;
    *(s32 *)(a + 0x918) = 0;
    *(s32 *)(a + 0x91C) = func_00191788(0x50, 0, 0x19A, 0);
    *(s32 *)(a + 0x22C0) = 0x60000000;
    *(s32 *)(a + 0x22C4) = 0;
    *(s32 *)(a + 0x22C8) = 0;
    *(s32 *)(a + 0x22CC) = 0;
    *(Buf19C0 *)(a + 0x22D0) = *(Buf19C0 *)(a + 0x910);
}
