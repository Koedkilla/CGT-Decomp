typedef struct LNode {
    s32 used;
    struct LNode *prev;
    struct LNode *next;
    s32 unkC;
    s32 item;
} LNode;

typedef struct ListObj {
    char pad0[0x98];
    s32 unk98;
    char pad9C[0x840 - 0x9C];
    LNode list;
    s32 count;
} ListObj;

extern s32 D_00F66DE4;
extern void (*D_003325B8)(ListObj *, s32);

void func_00138AF8(s32);
void func_0016CA68(s32, s32, s32);
void func_0016CB80(s32, s32 *, s32 *);
void func_0016CD90(s32, s32 *);
void func_0016CB10(ListObj *, s32, s32);

void ovl_netgui_a_func_001683E8(void)
{
    func_00138AF8(D_00F66DE4);
}

/* writes one character as UTF-8 */
void func_00168F48(u8 **pp, s32 c)
{
    u8 *p = *pp;

    if ((u32)c < 0x80) {
        *p++ = c;
    } else {
        s32 m = 0x800;
        s32 n = 1;
        u8 mask;
        u8 *q;

        while (c >= m) {
            m <<= 5;
            n++;
        }
        mask = (1 << (7 - n)) - 1;
        p += n + 1;
        q = p;
        while (--n != -1) {
            *--q = (c & 0x3F) | 0x80;
            c >>= 6;
        }
        *--q = ~mask | (c & (mask >> 1));
    }
    *pp = p;
}

void func_00169078(ListObj *o, s32 arg1)
{
    if (o->count <= 0) {
        D_003325B8(o, arg1);
        func_0016CA68(arg1, 0, 0);
        o->unk98 = 2;
    }
}

void func_00169118(ListObj *o)
{
    LNode *cur;
    LNode *it;
    s32 a;
    s32 b;
    s32 c;

    if (o->count != 0) {
        cur = &o->list;
        while ((it = cur->next) != &o->list) {
            cur = it;
            if (it->used != 0) {
                func_0016CB80(it->item, &a, &b);
                func_0016CD90(it->item, &c);
                func_0016CB10(o, a + c * 2, b + c * 2);
                break;
            }
        }
    }
}
