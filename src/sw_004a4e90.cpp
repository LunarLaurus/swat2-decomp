// 0x004a4e90 OPEN flags=/O2 size=892
// OPEN: DIFFERENT size differs: the object's function "?fn_004a4e90@S3@@QAEXPAUS2@@@Z" is 640 bytes, declared 892; DISTANCE order=125 size=252 slots=0 regs_local=19 regs_eval=52 bytes=495
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[12]; int f30; int unk34; int f38; int unk3c[10]; int f64; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int); virtual void vf13(void); virtual S2 *vf14(S2 *); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, S2 *, int); };
struct S3 { int unk0[122]; int f1e8; int f1ec; int unk1f0[1008]; int f11b0; int f11b4; int unk11b8[38]; S2 *f1250; void fn_004a4e90(S2 *); };
extern int g_0057a76c;
extern int g_0057a778;
extern int g_0057a784;
extern int g_0057a79c;
extern int g_0057a7d4;
extern int g_0057a7e4;
extern int g_005867d8;
extern int g_005867e4;
extern int g_00586ba0;
extern int g_00586bc0;
extern int g_00586be4;
int fn_005275de(void);
int __stdcall fn_005277c4(int);

void S3::fn_004a4e90(S2 *p1)
{
    int v0;
    S2 *v1;
    int v2;

    if (this->f11b0 == -1) {
        v2 = -1;
        goto L004a51f9;
    }
    if (this->f11b4 == -1) {
        v2 = -1;
        goto L004a51f9;
    }
    v0 = p1->vf12((int)this + 0x1234);
    v1 = p1;
    p1 = p1->vf14(this->f1250);
    ((int (__stdcall *)(int, int, int, int))((S1 *)*(int *)p1)->f64)(this->f1e8 + 0x145, this->f1ec + 0x107, (int)&g_00586bc0, 0xc);
    v1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x107, (S2 *)&g_00586ba0, 0xe);
    v1->vf12(v0);
    v1->vf14(p1);
    fn_005277c4((int)&g_00586be4);
    v1->vf25(this->f1e8 + 0x13, this->f1ec + 0xcc, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_005867d8);
    v1->vf25(this->f1e8 + 0x145, this->f1ec + 0x117, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a7e4);
    v1->vf25(this->f1e8 + 0x145, this->f1ec + 0x127, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a7d4);
    v1->vf25(this->f1e8 + 0x145, this->f1ec + 0x137, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a79c);
    v1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x117, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a784);
    v1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x127, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a778);
    v1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x137, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_0057a76c);
    v1->vf25(this->f1e8 + 0x1df, this->f1ec + 0x147, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    fn_005277c4((int)&g_005867e4);
    v1->vf25(this->f1e8 + 0x145, this->f1ec + 0xee, p1, *(int *)((char *)p1 - 8));
    fn_005275de();
    v2 = -1;
L004a51f9:
    ;
}
