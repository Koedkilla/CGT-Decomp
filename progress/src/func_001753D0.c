/* Net GUI overlay (segment ovl_netgui_a): text box refresh: looks up its two texts by id, then splits
 * the first at '\n' into up to 40 line children (func_00175508), clearing the unused ones. */
typedef struct NgTextBox {
    u8 pad0[0x4D0];
    s32 unk4D0;
    u8 pad4D4[0x914 - 0x4D4];
    s32 lineCount;
    char *text;
    char *text2;
    s32 pad920;
    s32 textId;
    s32 textId2;
} NgTextBox;

char *func_00190A50(s32 id);
void func_00175508(NgTextBox *self, s32 idx, char *text, u32 len);

void func_001753D0(NgTextBox *self) {
    char *start;
    char *p;
    s32 i;

    if (self->textId != 0) {
        self->text = func_00190A50(self->textId);
    } else {
        self->text = NULL;
    }
    self->textId = 0;
    if (self->textId2 != 0) {
        self->text2 = func_00190A50(self->textId2);
    } else {
        self->text2 = NULL;
    }
    self->textId2 = 0;
    self->unk4D0 = 0;
    self->lineCount = 0;
    start = self->text;
    if (start != NULL) {
        p = start;
        while (*p != 0 && self->lineCount < 40) {
            if (*p == '\n') {
                func_00175508(self, self->lineCount, start, p - start);
                start = p + 1;
                self->lineCount++;
            }
            p++;
        }
        if (self->lineCount < 40 && p != start) {
            func_00175508(self, self->lineCount, start, p - start);
            self->lineCount++;
        }
    }
    for (i = self->lineCount; i < 40; i++) {
        func_00175508(self, i, NULL, 0);
    }
}
