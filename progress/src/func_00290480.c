/* libgcc frame.c (gcc 2.9x DWARF2 unwinder): __frame_state_for.
   Built by EE-GCC 2.9-991111 -O2 -G0. */
typedef struct frame_state {
    void *cfa;                       /* 0x0 */
    void *eh_ptr;                    /* 0x4 */
    long cfa_offset;                 /* 0x8 */
    long args_size;                  /* 0x10 */
    long reg_or_offset[80];          /* 0x18 */
    unsigned short cfa_reg;          /* 0x298 */
    unsigned short retaddr_column;   /* 0x29A */
    char saved[80];                  /* 0x29C */
} frame_state;

struct frame_state_internal {
    struct frame_state s;
    struct frame_state_internal *saved_state; /* 0x2F0 */
};

struct cie_info {
    char *augmentation;
    void *eh_ptr;
    int code_align;   /* 0x8 */
    int data_align;   /* 0xC */
    unsigned ra_regno;
};

typedef unsigned int uword;
typedef int sword;
typedef unsigned int uaddr;

typedef struct dwarf_cie {
    uword length;
    sword CIE_id;
    u8 version;
    char augmentation[0];
} dwarf_cie;

typedef struct dwarf_fde {
    uword length;
    sword CIE_delta;
    void *pc_begin;
    uaddr pc_range;
} fde;

static inline struct dwarf_cie *get_cie(fde *f)
{
    return ((void *)&f->CIE_delta) - f->CIE_delta;
}

static inline fde *next_fde(fde *p)
{
    return (fde *)(((char *)p) + p->length + sizeof(p->length));
}

fde *func_0028FE58(void *pc);                              /* find_fde */
void *func_0028FF40(fde *f, struct cie_info *c);           /* extract_cie_info */
void *func_004C7374(void *s, s32 c, u32 n);                /* memset */
void *func_0028F848(void *buf, unsigned *r);               /* decode_uleb128 */
void *func_00290048(void *p, struct frame_state_internal *state, struct cie_info *info,
                    void **loc);                           /* execute_cfa_insn */

struct frame_state *func_00290480(void *pc_target, struct frame_state *state_in)
{
    fde *f;
    void *insn, *end, *pc;
    struct cie_info info;
    struct frame_state_internal state;

    f = func_0028FE58(pc_target);
    if (f == 0)
        return 0;

    insn = func_0028FF40(f, &info);
    if (insn == 0)
        return 0;

    func_004C7374(&state, 0, sizeof(state));
    state.s.retaddr_column = info.ra_regno;
    state.s.eh_ptr = info.eh_ptr;

    /* First decode all the insns in the CIE.  */
    end = next_fde((fde *)get_cie(f));
    while (insn < end)
        insn = func_00290048(insn, &state, &info, 0);

    insn = ((fde *)f) + 1;

    if (info.augmentation[0] == 'z') {
        int i;
        insn = func_0028F848(insn, (unsigned *)&i);
        insn += i;
    }

    /* Then the insns in the FDE up to our target PC.  */
    end = next_fde(f);
    pc = f->pc_begin;
    while (insn < end && pc <= pc_target)
        insn = func_00290048(insn, &state, &info, &pc);

    __builtin_memcpy(state_in, &state.s, sizeof(state.s));
    return state_in;
}
