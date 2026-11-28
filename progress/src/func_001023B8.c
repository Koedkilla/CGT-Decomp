/* Flush the VIF1 packet: end it, send it over DMA channel 1 and flip to the other buffer.
 * Byte-identical with EE-GCC 2.95.3 (SN) -O2 -G8 -Wa,-G4 (try_compiler): the 8-byte globals are
 * "small" for the compiler (one-instruction loads, no split address) but not for the assembler
 * (-G4), which expands them to lui/lw. */
typedef struct {
    u32 *pCurrent;
    u32 pBase;
} Vif1Packet;

typedef struct {
    u32 chcr;
    u32 p0[3];
} DmaChan;

DmaChan *func_0011AA90(s32);
void func_0011CC68(Vif1Packet *, s32);
void func_0011CB60(s32);
void func_0011B060(DmaChan *, s32, s32);
void func_0011ADC0(DmaChan *, u32);
void func_0011CB40(Vif1Packet *, u32);
void func_00118D98(s32, s32);

extern Vif1Packet *D_0037FF30[2];
extern u32 D_0037FF38[2];
s32 D_00623934;

void func_001023B8(void) {
    DmaChan *chan;
    u32 addr;
    u32 next;
    u32 tmp;

    chan = func_0011AA90(1);
    addr = D_0037FF30[1]->pBase;
    func_0011CC68(D_0037FF30[1], 0);
    func_0011CB60(D_00623934);
    tmp = chan->chcr;
    tmp |= 0x40;
    chan->chcr = tmp;
    func_0011B060(chan, 0, 0);
    tmp = addr >> 28;
    if (tmp == 7) {
        addr &= 0x0FFFFFFF;
        addr |= 0x80000000;
    }
    func_0011ADC0(chan, addr);
    next = D_0037FF38[1];
    if (D_0037FF30[1]->pBase != D_0037FF38[0]) next = D_0037FF38[0];
    func_0011CB40(D_0037FF30[1], next);
    func_00118D98(0, 0);
}
