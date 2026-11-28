/* init of a double-buffered GS packet: GIF tag NLOOP 0x16 + EOP at 0x970, 0x180 bytes copied to 0xAF0 */
typedef struct { long d[0x30]; } Buf180;
void func_0018F980(u8 *a);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);

void func_0018F8D8(u8 *a) {
    func_0018F980(a);
    *(s32 *)(a + 0x970) = 0x10000016;
    *(s32 *)(a + 0x974) = 0;
    *(s32 *)(a + 0x978) = 0;
    *(s32 *)(a + 0x97C) = func_00191788(0x50, 0, 0x16, 0);
    *(s32 *)(a + 0xAE0) = 0x60000000;
    *(s32 *)(a + 0xAE4) = 0;
    *(s32 *)(a + 0xAE8) = 0;
    *(s32 *)(a + 0xAEC) = 0;
    *(Buf180 *)(a + 0xAF0) = *(Buf180 *)(a + 0x970);
}
