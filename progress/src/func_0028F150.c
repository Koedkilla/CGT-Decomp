typedef struct {
    void *match_function; /* 0x0 */
    s16 language;         /* 0x4 */
    s16 version;          /* 0x6 */
    void *value;          /* 0x8 */
    void *type;           /* 0xC */
} cp_eh_info;

cp_eh_info **func_0028E210(void); /* __get_eh_info */

void **func_0028F150(void)
{
    return &(*func_0028E210())->value;
}
