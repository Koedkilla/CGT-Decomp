/* Draws a text string with the overlay font: sets position, colour and scale, emits the GS
 * register setup through the VIF1 packet, then flushes once per packet the font fills. */
typedef unsigned int u128 __attribute__((mode(TI)));
typedef struct sceVif1Packet sceVif1Packet;

typedef struct {
    s32 text;
    s32 x;
    s32 y;
    f32 scale;
    f32 color[4];
} NgTextArg;

typedef struct {
    u8 pad0[0x240];
    s32 font;
    s32 pad244[3];
    f32 unk250[4][4];
    f32 unk290[4][4];
    f32 pos[4];
    f32 color[4];
    f32 unk2F0;
    s32 left;
} NgFontState;

void func_00123108(s32);
void func_00123360(s32, f32 (*)[4]);
void func_00123378(s32, f32 (*)[4]);
void func_00123390(s32, f32 *);
void func_001233A8(s32, f32 *);
void func_001251F8(s32, f32);
s32 func_00125258(s32, sceVif1Packet *, s32, s32);
s32 func_00125290(s32, sceVif1Packet *, s32);
void func_0011CBB8(sceVif1Packet *, u32);
void func_0011CCC0(sceVif1Packet *, s32);
void func_0011CD48(sceVif1Packet *, u128);
void func_0011CEB0(sceVif1Packet *, unsigned long, unsigned long);
void func_0011CD60(sceVif1Packet *);
void func_0011CD18(sceVif1Packet *);
void func_001023B8(void);

extern NgFontState D_009E8150;
extern sceVif1Packet *D_0037FF30[2];
extern u128 D_00374E30;
sceVif1Packet *D_00623934;

void func_001025E0(NgTextArg *arg0) {
    s32 text = arg0->text;
    s32 x = arg0->x;
    s32 y = arg0->y;

    D_009E8150.left = x;
    D_009E8150.pos[0] = (f32)x;
    D_009E8150.pos[1] = (f32)(y * 2) + 26.0f;
    D_009E8150.color[0] = arg0->color[0];
    D_009E8150.color[1] = arg0->color[1];
    D_009E8150.color[2] = arg0->color[2];
    D_009E8150.color[3] = arg0->color[3];
    func_00123108(D_009E8150.font);
    func_00123360(D_009E8150.font, D_009E8150.unk250);
    D_009E8150.unk290[0][0] = arg0->scale;
    D_009E8150.unk290[1][1] = arg0->scale;
    func_00123378(D_009E8150.font, D_009E8150.unk290);
    func_00123390(D_009E8150.font, D_009E8150.pos);
    func_001233A8(D_009E8150.font, D_009E8150.color);
    func_001251F8(D_009E8150.font, D_009E8150.unk2F0);
    func_0011CBB8(D_0037FF30[1], 0);
    func_0011CCC0(D_0037FF30[1], 0);
    func_0011CD48(D_0037FF30[1], D_00374E30);
    func_0011CEB0(D_0037FF30[1], 0x47, 0x30000);
    func_0011CEB0(D_0037FF30[1], 0x42, 0x44);
    func_0011CD60(D_00623934);
    func_0011CD18(D_00623934);
    if (func_00125258(D_009E8150.font, D_0037FF30[1], 0x1FF, text) == 1) {
        do {
            func_001023B8();
        } while (func_00125290(D_009E8150.font, D_00623934, 0x1FF) == 1);
    }
    func_001023B8();
}
