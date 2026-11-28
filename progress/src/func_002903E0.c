/* libgcc frame.c: __register_frame_info_table */
struct object {
    void *pc_begin;
    void *pc_end;
    void *fde_begin;
    void **fde_array;
    u32 count;
    struct object *next;
};

extern struct object *D_00633790;

void func_002903E0(void *begin, struct object *ob)
{
    ob->fde_begin = begin;
    ob->fde_array = begin;

    ob->pc_begin = ob->pc_end = 0;
    ob->count = 0;

    ob->next = D_00633790;
    D_00633790 = ob;
}
