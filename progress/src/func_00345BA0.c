typedef struct {
    u16 mode;        /* 0x00 */
    u16 pad2;
    u32 attr;        /* 0x04 */
    u32 size;        /* 0x08 */
    u8 ctime[8];     /* 0x0C */
    u8 atime[8];     /* 0x14 */
    u8 mtime[8];     /* 0x1C: 1 sec, 2 min, 3 hour, 4 day, 5 month */
    u32 hisize;      /* 0x24 */
    s32 unk28;       /* 0x28 */
    s32 unk2C;       /* 0x2C */
    s32 unk30;       /* 0x30 */
} FileStat;

typedef struct {
    char *name[12];
} MonthNames;

extern MonthNames D_00603FF8;
extern char D_00604028[];

void func_00345AB0(u16 mode);
s32 func_004C8D88(const char *fmt, ...);

void func_00345BA0(FileStat *st)
{
    MonthNames months = D_00603FF8;
    unsigned long size = ((unsigned long)st->hisize << 32) | st->size;

    func_00345AB0(st->mode);
    func_004C8D88(D_00604028, st->unk28, st->unk2C, st->attr, st->unk30, (s32)size,
                  months.name[st->mtime[5] - 1], st->mtime[4], st->mtime[3], st->mtime[2]);
}
