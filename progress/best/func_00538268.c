typedef struct Elem6C {
    u8 data[0x6C];
} Elem6C;

typedef struct Pool6C {
    s32 capacity;
    s32 used;
    s32 overflow;
    s32 heap;
    Elem6C *base;
    s32 unk14;
    s32 mode;
    u32 align;
    s32 unk20;
    s32 unk24;
} Pool6C;

void func_0041E388(Elem6C *obj);
void func_004BD898(void *p);
void func_004BD8B8(void *p);

void func_00538268(Pool6C *p, Elem6C **pp)
{
    Elem6C *obj;

    if (*pp == NULL) {
        return;
    }
    func_0041E388(*pp);
    obj = *pp;
    if (obj < p->base || obj >= &p->base[p->used]) {
        if (p->align == 0) {
            if (obj != NULL) {
                func_004BD898(obj);
            }
        } else if (obj != NULL) {
            u8 *raw = (u8 *)obj - ((u8 *)obj)[-1];
            u32 i = 0;
            do {
                i--;
                (*pp)++;
            } while (i != 0xFFFFFFFF);
            if (raw != NULL) {
                func_004BD8B8(raw);
            }
            *pp = NULL;
        }
    } else {
        if (obj != &p->base[p->used - 1]) {
            p->unk14 = 1;
        } else {
            p->used--;
        }
        p->unk24--;
    }
    *pp = NULL;
}
