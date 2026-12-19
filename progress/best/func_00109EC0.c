typedef unsigned int u128 __attribute__((mode(TI)));
typedef struct { u128 v; } Vec128;
typedef struct {
 Vec128 unk0; Vec128 unk10; u8 pad20[0x54]; s32 unk74; u8 pad78[8];
 u8 unk80[0x10]; u8 unk90[0x40]; s32 unkD0; s32 unkD4; u8 padD8[8];
 u16 b0:3; u16 b3:1; u16 b4:1; u16 b5:1; u16 b6:1; u16 b7:1; u16 b8:1; u16 b9:1; u16 b10:6;
} Actor;
typedef struct Elem330 { u8 pad0[0x330]; } Elem330;
typedef struct Mgr104 {
 u8 pad0[0x20]; s32 unk20; s32 unk24; struct Mgr104 *unk28; s32 unk2C; void *unk30; Elem330 *unk34;
} Mgr104;
typedef struct { char pad[0xC]; void (*callback)(s32,s32 *); } S_00551AC8;
typedef struct { s32 index; s32 unk4; u64 key; s32 value; s32 unk14; } Entry18;
extern s32 D_0055F9F8[];
extern s32 D_0055F9FC[];
extern S_00551AC8 *D_00551AC8;
extern Entry18 D_0054EC20[28];
s32 func_0032B038(s32, Actor *, Vec128 *, s32, s32 *, void *);
s32 func_00309390(s32, Actor *, Vec128 *, void *, s32 *, s32 *, s32 *);
void func_004BD8B8(void *);
void func_004BD898(void *);
void func_00388230(Elem330 *, s32);
void func_00105EE0(Actor *obj) {
 s32 out=0;
 obj->b6=func_00309390(D_0055F9FC[0],obj,&obj->unk10,obj->unk90,&obj->unkD4,&obj->unkD0,&out);
 obj->b9=out;
}
void func_00105E50(Actor *obj) {
 obj->b3=func_0032B038(D_0055F9F8[0],obj,&obj->unk10,3,&obj->unk74,obj->unk80);
 obj->b4=obj->b3 && obj->unk74==1;
}
void func_00105D10(Mgr104 *this, s32 flags) {
 s32 shouldFree=flags & 1;
 if (this->unk30 != 0) {
  func_004BD8B8(this->unk30);
  this->unk30=0;
 }
 if (this->unk34 != 0) {
  Elem330 *end=(Elem330 *)(((s32 *)this->unk34)[-4]*sizeof(Elem330)+(u32)this->unk34);
  while (this->unk34 != end) {
   end--;
   func_00388230(end,0);
  }
  func_004BD8B8((u8 *)this->unk34-0x10);
  this->unk34=0;
 }
 if (shouldFree) func_004BD898(this);
}
void func_00104510(s32 arg0) {
 if (D_00551AC8 != 0) D_00551AC8->callback(0x6C,&arg0);
}
s32 func_00109EC0(void *unused, u32 key) {
 u32 i=0;
 s32 index;
 while (i<28 && key>=D_0054EC20[i].key) i++;
 if (i != 0) index=D_0054EC20[i-1].index;
 else index=0;
 return D_0054EC20[index].value;
}
