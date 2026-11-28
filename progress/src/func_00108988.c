typedef struct {
    s32 unk0;
    u8 unk4;
    u8 pad5;
    u16 unk6;
} NetEvent8; /* 8 bytes */

extern u8 D_00F89004[];
void func_00108970(void);
s32 func_001090B0(void *ring, void *data, s32 size);

void func_00108988(s32 *list)
{
    NetEvent8 ev;

    if (list != NULL) {
        func_00108970();
        while (*list != 0) {
            ev.unk0 = *list;
            ev.unk4 = 0;
            ev.unk6 = 0;
            func_001090B0(D_00F89004, &ev, sizeof(ev));
            list++;
        }
    }
}
