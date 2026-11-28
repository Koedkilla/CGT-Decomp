/* libgcc frame.c (gcc 2.9x DWARF2 unwinder): execute_cfa_insn */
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

union unaligned {
    void *p;
    unsigned b2 __attribute__((mode(HI)));
    unsigned b4 __attribute__((mode(SI)));
    unsigned b8 __attribute__((mode(DI)));
} __attribute__((packed));

static inline void *read_pointer(void *p) { union unaligned *up = p; return up->p; }
static inline unsigned read_1byte(void *p) { return *(unsigned char *)p; }
static inline unsigned read_2byte(void *p) { union unaligned *up = p; return up->b2; }
static inline unsigned read_4byte(void *p) { union unaligned *up = p; return up->b4; }

void *func_0028F848(void *buf, unsigned *r); /* decode_uleb128 */
void *func_004CA198(u32 size);               /* malloc */
void func_004CA1E8(void *ptr);               /* free */
void func_004C9F48(void);                    /* abort */

#define REG_UNSAVED 0
#define REG_SAVED_OFFSET 1
#define REG_SAVED_REG 2

void *func_00290048(void *p, struct frame_state_internal *state, struct cie_info *info, void **loc)
{
    unsigned insn = *(unsigned char *)p++;
    unsigned reg;
    int offset;

    if (insn & 0x40)
        *loc += ((insn & 0x3f) * info->code_align);
    else if (insn & 0x80) {
        reg = (insn & 0x3f);
        p = func_0028F848(p, (unsigned *)&offset);
        offset *= info->data_align;
        state->s.saved[reg] = REG_SAVED_OFFSET;
        state->s.reg_or_offset[reg] = offset;
    } else if (insn & 0xc0) {
        reg = (insn & 0x3f);
        state->s.saved[reg] = REG_UNSAVED;
    } else switch (insn) {
    case 0x01: /* DW_CFA_set_loc */
        *loc = read_pointer(p);
        p += sizeof(void *);
        break;
    case 0x02: /* DW_CFA_advance_loc1 */
        *loc += read_1byte(p);
        p += 1;
        break;
    case 0x03: /* DW_CFA_advance_loc2 */
        *loc += read_2byte(p);
        p += 2;
        break;
    case 0x04: /* DW_CFA_advance_loc4 */
        *loc += read_4byte(p);
        p += 4;
        break;

    case 0x05: /* DW_CFA_offset_extended */
        p = func_0028F848(p, &reg);
        p = func_0028F848(p, (unsigned *)&offset);
        offset *= info->data_align;
        state->s.saved[reg] = REG_SAVED_OFFSET;
        state->s.reg_or_offset[reg] = offset;
        break;
    case 0x06: /* DW_CFA_restore_extended */
        p = func_0028F848(p, &reg);
        state->s.saved[reg] = REG_UNSAVED;
        break;

    case 0x07: /* DW_CFA_undefined */
    case 0x08: /* DW_CFA_same_value */
    case 0x00: /* DW_CFA_nop */
        break;

    case 0x09: /* DW_CFA_register */
        {
            unsigned reg2;
            p = func_0028F848(p, &reg);
            p = func_0028F848(p, &reg2);
            state->s.saved[reg] = REG_SAVED_REG;
            state->s.reg_or_offset[reg] = reg2;
        }
        break;

    case 0x0c: /* DW_CFA_def_cfa */
        p = func_0028F848(p, &reg);
        p = func_0028F848(p, (unsigned *)&offset);
        state->s.cfa_reg = reg;
        state->s.cfa_offset = offset;
        break;
    case 0x0d: /* DW_CFA_def_cfa_register */
        p = func_0028F848(p, &reg);
        state->s.cfa_reg = reg;
        break;
    case 0x0e: /* DW_CFA_def_cfa_offset */
        p = func_0028F848(p, (unsigned *)&offset);
        state->s.cfa_offset = offset;
        break;

    case 0x0a: /* DW_CFA_remember_state */
        {
            struct frame_state_internal *save =
                (struct frame_state_internal *)func_004CA198(sizeof(struct frame_state_internal));
            __builtin_memcpy(save, state, sizeof(struct frame_state_internal));
            state->saved_state = save;
        }
        break;
    case 0x0b: /* DW_CFA_restore_state */
        {
            struct frame_state_internal *save = state->saved_state;
            __builtin_memcpy(state, save, sizeof(struct frame_state_internal));
            func_004CA1E8(save);
        }
        break;

    case 0x2d: /* DW_CFA_GNU_window_save */
        for (reg = 16; reg < 32; ++reg) {
            state->s.saved[reg] = REG_SAVED_OFFSET;
            state->s.reg_or_offset[reg] = (reg - 16) * sizeof(void *);
        }
        break;

    case 0x2e: /* DW_CFA_GNU_args_size */
        p = func_0028F848(p, (unsigned *)&offset);
        state->s.args_size = offset;
        break;

    default:
        func_004C9F48();
    }
    return p;
}
