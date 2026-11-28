/* libgcc frame.c (gcc 2.9x DWARF2 unwinder): extract_cie_info */
struct cie_info {
    char *augmentation;
    void *eh_ptr;
    int code_align;   /* 0x8 */
    int data_align;   /* 0xC */
    unsigned ra_regno; /* 0x10 */
};

struct dwarf_fde {
    unsigned length;
    int CIE_delta;
    void *pc_begin;
    unsigned pc_range;
};
typedef struct dwarf_fde fde;

struct dwarf_cie {
    unsigned length;
    int CIE_id;
    unsigned char version;
    char augmentation[0];
} __attribute__((packed, aligned(__alignof__(void *))));

union unaligned {
    void *p;
    unsigned b2 __attribute__((mode(HI)));
    unsigned b4 __attribute__((mode(SI)));
    unsigned b8 __attribute__((mode(DI)));
} __attribute__((packed));

static inline void *read_pointer(void *p) { union unaligned *up = p; return up->p; }

static inline struct dwarf_cie *get_cie(fde *f)
{
    return ((void *)&f->CIE_delta) - f->CIE_delta;
}

extern char D_005FAFB0[]; /* "" */
extern char D_005FAFB8[]; /* "eh" */

int func_004C76FC(const char *a, const char *b); /* strcmp */
unsigned func_004C7960(const char *s);           /* strlen */
void *func_0028F848(void *buf, unsigned *r);     /* decode_uleb128 */
void *func_0028F890(void *buf, int *r);          /* decode_sleb128 */

void *func_0028FF40(fde *f, struct cie_info *c)
{
    void *p;
    int i;

    c->augmentation = get_cie(f)->augmentation;

    if (func_004C76FC(c->augmentation, D_005FAFB0) != 0
        && func_004C76FC(c->augmentation, D_005FAFB8) != 0
        && c->augmentation[0] != 'z')
        return 0;

    p = c->augmentation + func_004C7960(c->augmentation) + 1;

    if (func_004C76FC(c->augmentation, D_005FAFB8) == 0)
    {
        c->eh_ptr = read_pointer(p);
        p += sizeof(void *);
    }
    else
        c->eh_ptr = 0;

    p = func_0028F848(p, (unsigned *)&c->code_align);
    p = func_0028F890(p, &c->data_align);
    c->ra_regno = *(unsigned char *)p++;

    if (c->augmentation[0] == 'z')
    {
        p = func_0028F848(p, (unsigned *)&i);
        p += i;
    }

    return p;
}
