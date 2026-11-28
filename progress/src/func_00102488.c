/* Draws a flat-coloured rectangle: a 4-vertex strip through GIF A+D registers, then flushes. */
typedef unsigned int u128 __attribute__((mode(TI)));
typedef struct sceVif1Packet sceVif1Packet;

#define OFFX (((4096 - 640) / 2) << 4)
#define OFFY (((4096 - 224) / 2) << 4)
#define SET_XYZ(x, y) ((unsigned long)(x) | ((unsigned long)(y) << 16))

void func_0011CBB8(sceVif1Packet *, u32);
void func_0011CCC0(sceVif1Packet *, s32);
void func_0011CD48(sceVif1Packet *, u128);
void func_0011CEB0(sceVif1Packet *, unsigned long, unsigned long);
void func_0011CD60(sceVif1Packet *);
void func_0011CD18(sceVif1Packet *);
void func_001023B8(void);

extern sceVif1Packet *D_0037FF30[2];
extern u128 D_00374E30;
sceVif1Packet *D_00623934;

void func_00102488(s32 x0, s32 x1, s32 y0, s32 y1, u32 color) {
    func_0011CBB8(D_0037FF30[1], 0);
    func_0011CCC0(D_0037FF30[1], 0);
    func_0011CD48(D_0037FF30[1], D_00374E30);
    func_0011CEB0(D_0037FF30[1], 0, 4);
    func_0011CEB0(D_0037FF30[1], 0x47, 0x30000);
    func_0011CEB0(D_0037FF30[1], 1, color);
    func_0011CEB0(D_0037FF30[1], 5, SET_XYZ((x0 << 4) + OFFX, (y0 << 4) + OFFY));
    func_0011CEB0(D_0037FF30[1], 5, SET_XYZ((x1 << 4) + OFFX, (y0 << 4) + OFFY));
    func_0011CEB0(D_0037FF30[1], 5, SET_XYZ((x0 << 4) + OFFX, (y1 << 4) + OFFY));
    func_0011CEB0(D_0037FF30[1], 5, SET_XYZ((x1 << 4) + OFFX, (y1 << 4) + OFFY));
    func_0011CD60(D_00623934);
    func_0011CD18(D_00623934);
    func_001023B8();
}
