typedef struct NgList {
    u8 pad0[0x5A0];
    s32 unk5A0; s32 unk5A4; s32 unk5A8; s32 unk5AC; s32 unk5B0;
    u8 pad5B4[0x5D4 - 0x5B4];
    s32 unk5D4;
    u8 pad5D8[0x910 - 0x5D8];
    s32 unk910; s32 unk914; void *unk918; void *unk91C; s32 unk920;
    s32 unk924; s32 unk928; s32 unk92C; s32 unk930;
    s32 unk934; s32 unk938; s32 unk93C; s32 unk940; s32 unk944; s32 unk948;
    s32 unk94C; s32 unk950; s32 unk954;
    u8 pad958[0x99C - 0x958];
    void *unk99C[40];
} NgList;

void func_0016CB10(void *w, s32 width, s32 height);
void func_0016CB80(void *w, s32 *width, s32 *height);

void func_00175B68(NgList *self) {
    s32 i;
    s32 w, h;
    s32 cw, ch;
    s32 maxW, sumH;
    s32 cellW, cellH;
    s32 pad;

    if (self->unk954 == 0) {
        maxW = 0;
        sumH = 0;
        for (i = 0; i < self->unk914; i++) {
            if (self->unk99C[i] != NULL) {
                func_0016CB80(self->unk99C[i], &w, &h);
                if (maxW < w) maxW = w;
                sumH += h;
            }
        }
        maxW += self->unk934 + (self->unk944 * 2 + self->unk938);
        pad = self->unk93C + self->unk940 + self->unk948 * 2;
        sumH += pad + self->unk920 * (self->unk914 - 1);
        func_0016CB80(self, &cw, &ch);
        if (cw != maxW || ch != sumH) {
            func_0016CB10(self, maxW, sumH);
        }
    } else {
        cellW = self->unk5AC - (self->unk934 + self->unk938 + self->unk944 * 2);
        cellH = self->unk5B0 - (self->unk93C + self->unk940 + self->unk948 * 2) + self->unk920;
        cellH = cellH / self->unk914 - self->unk920;
        if (cellH < 0) cellH = 0;
        for (i = 0; i < self->unk914; i++) {
            if (self->unk99C[i] != NULL) {
                func_0016CB10(self->unk99C[i], cellW, cellH);
            }
        }
    }
}
