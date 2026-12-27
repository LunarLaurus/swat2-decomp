// 0x00496430 OPEN flags=/O2 size=1375
// OPEN: DIFFERENT size differs: the object's function "?fn_00496430@S2@@QAEXPAUS1@@@Z" is 960 bytes, declared 1375; DISTANCE order=208 size=415 slots=0 regs_local=85 regs_eval=64 bytes=719
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int); virtual void vf13(void); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, S1 *, int); };
struct S2 { int unk0[122]; int f1e8; int f1ec; int unk1f0[1011]; int f11bc; int unk11c0[33]; int f1244; int unk1248[57]; S3 *f132c; int unk1330[11]; S4 *f135c; int unk1360[11]; S5 *f138c; void fn_00496430(S1 *); int fn_004a42d0(S1 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_0057a778;
extern int g_0057a790;
extern int g_0057a79c;
extern int g_0057a7ac;
extern int g_0057a7b8;
extern int g_0057a7d4;
extern int g_0057a80c;
extern int g_0057a818;
extern int g_0057a820;
extern int g_0058679c;
extern int g_005867a0;
extern int g_005867a8;
extern int g_005867b0;
extern int g_005867c0;
extern int g_005867cc;
extern int g_005d2f9c;
int fn_005275de(void);
int __stdcall fn_005277c4(int);
int __stdcall fn_0052783c(int);
int __stdcall fn_00527842(int, int);

void S2::fn_00496430(S1 *p1)
{
    int v0;
    int v1;

    v0 = p1->vf12((int)this + 0x1234);
    v1 = p1->vf14(this->f1244);
    fn_0052783c(fn_00527842(g_005d2f9c, 0));
    ((int (__stdcall *)(S1 *, int, int))this->f132c->f1c)(p1, this->f1e8 + 0xab, this->f1ec + 0x43);
    ((int (__stdcall *)(S1 *, int, int))this->f135c->f1c)(p1, this->f1e8 + 0x145, this->f1ec + 0x43);
    ((int (__stdcall *)(S1 *, int, int))this->f138c->f1c)(p1, this->f1e8 + 0x1df, this->f1ec + 0x43);
    p1->vf12(v0);
    p1->vf14(v1);
    fn_005277c4((int)&g_005867cc);
    p1->vf25(this->f1e8 + 0xaa, this->f1ec + 0x2c, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a820);
    p1->vf25(this->f1e8 + 0xaa, this->f1ec + 0x5d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a818);
    p1->vf25(this->f1e8 + 0xaa, this->f1ec + 0x6d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a80c);
    p1->vf25(this->f1e8 + 0xaa, this->f1ec + 0x7d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a7d4);
    p1->vf25(this->f1e8 + 0xaa, this->f1ec + 0x8d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_005867c0);
    p1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x5d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a7b8);
    p1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x6d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a7ac);
    p1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x7d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a79c);
    p1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x8d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a790);
    p1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x9d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_005867b0);
    p1->vf25(this->f1e8 + 0x145, this->f1ec + 0x5d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_005867a8);
    p1->vf25(this->f1e8 + 0x145, this->f1ec + 0x6d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a778);
    p1->vf25(this->f1e8 + 0x145, this->f1ec + 0x7d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_005867a0);
    p1->vf25(this->f1e8 + 0x145, this->f1ec + 0x8d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0058679c);
    p1->vf25(this->f1e8 + 0x145, this->f1ec + 0x9d, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    if (this->f11bc == 1) {
        this->fn_004a42d0(p1);
    }
}
