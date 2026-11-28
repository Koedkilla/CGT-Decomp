typedef struct {
    u8 type;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NetEvent0; /* 0x10 */

typedef struct {
    u8 pad0[0x2040];
    u8 ring[2][0x824];
} NetState_00F867A0;

extern NetState_00F867A0 D_00F867A0;
s32 func_001090B0(void *ring, void *data, s32 size);

s32 func_00108BD8(u8 a, u8 b, u16 c)
{
    NetState_00F867A0 *s = &D_00F867A0;
    NetEvent0 ev;

    ev.unk1 = a;
    ev.unk2 = b;
    ev.unk4 = c;
    ev.type = 0;
    return func_001090B0(s->ring[0], &ev, sizeof(ev));
}
