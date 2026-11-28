typedef struct {
    u16 key;
    u16 val;
} KeyMap_001011C8;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 count;
    u16 keys[1];
} KeyQueue_001011C8;

extern KeyQueue_001011C8 D_00F86718;
extern KeyMap_001011C8 D_00374A88[];

void func_00100ED8(s32 flag, u16 c);

void func_001011CC(void)
{
    s32 i;
    s32 next;
    u32 j;
    u16 c;
    u16 out;
    s32 flag = 0;

    for (i = 0; i < D_00F86718.count; i = next) {
        c = D_00F86718.keys[i];
        out = 0;
        if (c & 0x8000) {
            next = i + 1;
            for (j = 0; j < 43; j++) {
                if (D_00374A88[j].key == c) {
                    out = D_00374A88[j].val;
                    flag = 1;
                }
            }
        } else {
            if (c & 0x4000) {
                if ((c & 0xFF) != 10) {
                    out = c & 0xBFFF;
                } else {
                    out = c & 0xBFFF;
                }
                next = i + 1;
            } else {
                next = i + 1;
                out = c;
            }
            flag = 0;
        }
        if (out != 0 && c != 0) {
            func_00100ED8(flag, out);
        }
    }
}
