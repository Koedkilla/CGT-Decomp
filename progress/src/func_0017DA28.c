extern void (*func_00332C90[])(u8 *);
void func_0017DF90(void);
void func_0017E060(u8 *w);
void func_0017E9F0(u8 *w);
void func_00193AE0(void *p);

typedef struct { u8 b[0xA0]; } PktA0;
typedef struct { u8 b[0x170]; } Pkt170;

void func_0017DA28(u8 *w) {
    if (*(s32 *)(w + 0xEA8) != 0) {
        if (*(long *)(w + 0xEB0) & 0x1E) {
            func_0017DF90();
            func_0017E060(w);
        }
        if ((s32)(*(long *)(w + 0xEB0) & 1)) {
            func_0017E9F0(w);
        }
        *(s32 *)(w + 0xEA8) -= 1;
    } else {
        *(long *)(w + 0xEB0) = 0;
    }
    func_00332C90[64](w);
    func_00193AE0(&((PktA0 *)(w + 0x910))[*(s32 *)(w + 0x4EC) ^ 1]);
    if (*(s32 *)(w + 0xE84) == 0x13) {
        func_00193AE0(&((PktA0 *)(w + 0xA50))[*(s32 *)(w + 0x4EC) ^ 1]);
    }
    func_00193AE0(&((Pkt170 *)(w + 0xB90))[*(s32 *)(w + 0x4EC) ^ 1]);
}
