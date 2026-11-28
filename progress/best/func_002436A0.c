typedef struct {
    u8 pad0[0xC8];
    s32 unkC8;          /* 0xC8 */
    char unkCC[0x200];  /* 0xCC */
    s32 unk2CC;         /* 0x2CC */
    void *unk2D0;       /* 0x2D0 */
    s16 unk2D4;         /* 0x2D4 */
    s32 unk2D8;         /* 0x2D8 */
} Obj2436A0;

extern char D_005F8238[];
void func_00127088();
char *func_004C5DA0(char *, char *, s32);

void func_002436A0(Obj2436A0 *self)
{
    s32 len = 30;
    self->unkC8 = 0x21D4B3B0;
    self->unk2CC = 1;
    self->unk2D4 = len;
    self->unk2D0 = func_00127088;
    func_004C5DA0(self->unkCC, D_005F8238, len);
    self->unk2D8 = 4;
}
