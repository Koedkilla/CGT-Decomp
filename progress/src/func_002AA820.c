typedef struct Item {
    u8 pad[3];
    u8 unk3;
} Item;

typedef struct Ctl {
    u8 pad[0x29C];
    s32 unk29C;
} Ctl;

extern Item *D_0055CF18[];

s32 func_002AA820(Ctl *arg0) {
    s32 bit;
    s32 i;
    Item **p;

    p = D_0055CF18;
    i = 0;
    bit = 1;
    for (; i < 5; i++) {
        if ((arg0->unk29C & bit) && ((*p)->unk3 & 4)) {
            return 1;
        }
        p++;
        bit <<= 1;
    }
    return 0;
}
