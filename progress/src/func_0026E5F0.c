/* Matches as plain `extern Obj6335A0 *D_006335A0; extern s32 D_00563EC0;` with -O2 -G0 (this file's real
 * flags, see range check #352). The globals are declared as arrays of unknown size here so that they are
 * read with lui/lw whatever -G says. */
typedef struct {
    u8 pad0[0x28];
    s32 unk28;
} Obj6335A0;

extern Obj6335A0 *D_006335A0[];
extern s32 D_00563EC0[];
extern s32 D_00627950[];

void func_00158830(void *, s32, s32);
void func_003CE188(s32, s32, Obj6335A0 *);

void func_0026E5F0(s32 arg0) {
    if (arg0 == 1) {
        func_00158830(D_00627950, 0, 1);
        return;
    }
    func_003CE188(D_006335A0[0]->unk28, D_00563EC0[0], D_006335A0[0]);
}
