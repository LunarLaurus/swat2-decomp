// 0x00494f90 OPEN flags=/O2 size=1588
// OPEN: DIFFERENT size differs: the object's function "?fn_00494f90@S3@@QAEXPAUS4@@@Z" is 1440 bytes, declared 1588; DISTANCE order=126 size=148 slots=0 regs_local=4 regs_eval=0 bytes=1163
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S4 *, int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S4 *, int, int); };
struct S3 { int unk0[28]; S8 *f70; int unk74[93]; int f1e8; int f1ec; int unk1f0; int unk1f4; int unk1f8; int unk1fc; int unk200; int unk204; int unk208; int unk20c; int f210; int unk214[997]; int f11a8; int unk11ac; int unk11b0; int unk11b4; int unk11b8; int f11bc; void fn_00494f90(S4 *); int fn_004959d0(S4 *, S5 *); int fn_0049d620(void); int fn_0049d670(S4 *); int fn_004a4890(S4 *); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); };
struct S5 { int unk0[17]; int f44; int unk48; int unk4c; int f50; };
struct S6 { int f0; int f4; int unk8; int unkc; };
struct S7 { S5 *fn_00507310(int); };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d24;
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00575c90;
extern int g_005779d4;
extern int g_005779d8;
extern int g_005866d8;
extern int g_005866e0;
extern S7 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_00527800(S6 *, int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S3::fn_00494f90(S4 *p1)
{
    S5 *v0;
    int v1;
    S2 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    S6 loc20;
    S6 loc16;

    this->fn_0049d620();
    v0 = g_005d2fa0->fn_00507310(this->f11a8);
    fn_00527776();
    fn_00527776();
    fn_00527800(&loc16, (int)&g_005866d8, ((int (__stdcall *)(int, int))g_00541d2c)(2, 0));
    ((int (__stdcall *)(int))this->f70->f14)(loc16.f0);
    ((S1 *)((int)this + 0x70))->vf7(p1, this->f1e8 + 0x14, this->f1ec + 0x28);
    v1 = g_00541d98;
    if ((unsigned char)((char (__stdcall *)(int, int))v1)(1, 0) <= 0) {
        goto L004950e2;
    }
    if (((char (__stdcall *)(int, int))v1)(0x18, 0) != 0) {
        goto L004950e2;
    }
    if (((char (__stdcall *)(int, int))v1)(0x2e, 0)) {
        v2 = (S2 *)((int)this + 0x198);
    } else if (((char (__stdcall *)(int, int))v1)(0x16, 0)) {
        v2 = (S2 *)((int)this + 0x178);
    } else if (((char (__stdcall *)(int, int))v1)(0x41, 0)) {
        v2 = (S2 *)((int)this + 0x1a8);
    } else if (((char (__stdcall *)(int, int))v1)(0x1e, 0)) {
        v2 = (S2 *)((int)this + 0x158);
    } else if (((char (__stdcall *)(int, int))v1)(0x54, 0)) {
        v2 = (S2 *)((int)this + 0x168);
    } else if (((char (__stdcall *)(int, int))v1)(0x3b, 0)) {
        v2 = (S2 *)((int)this + 0x188);
    } else {
        if (!v0->f44) {
            goto L00495104;
        }
        v2 = (S2 *)((int)this + 0x138);
        goto L004950e8;
L004950e2:
        v2 = (S2 *)((int)this + 0x148);
    }
L004950e8:
    v2->vf7(p1, this->f1e8 + 0xa, this->f1ec + 0xa0);
L00495104:
    if (v0->f50) {
        InvalidateRect(this->f210, 0, 1);
    }
    fn_00527800(&loc20, (int)&g_00575c90, ((int (__stdcall *)(int, int))g_00541d24)(5, 0) & 0xffff);
    v3 = loc20.f0;
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x2c, v3, *(int *)((char *)v3 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(8, 0) & 0xff);
    v4 = loc20.f0;
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x5d, v4, *(int *)((char *)v4 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(9, 0) & 0xff);
    v5 = loc20.f0;
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x6d, v5, *(int *)((char *)v5 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(0xa, 0) & 0xff);
    v6 = loc20.f0;
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x7d, v6, *(int *)((char *)v6 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(0xb, 0) & 0xff);
    v7 = loc20.f0;
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x8d, v7, *(int *)((char *)v7 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(0x47, 0) & 0xff);
    v8 = loc20.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x5d, v8, *(int *)((char *)v8 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(0x49, 0) & 0xff);
    v9 = loc20.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x6d, v9, *(int *)((char *)v9 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(0x48, 0) & 0xff);
    v10 = loc20.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x7d, v10, *(int *)((char *)v10 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(0xc, 0) & 0xff);
    v11 = loc20.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x8d, v11, *(int *)((char *)v11 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, ((int (__stdcall *)(int, int))v1)(0xd, 0) & 0xff);
    v12 = loc20.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x9d, v12, *(int *)((char *)v12 - 8));
    if (((char (__stdcall *)(int, int))v1)(0x4a, 0)) {
        v13 = (int)&g_005779d8;
    } else {
        v13 = (int)&g_005779d4;
    }
    fn_005277d6(v13);
    v14 = loc20.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x5d, v14, *(int *)((char *)v14 - 8));
    if (((char (__stdcall *)(int, int))v1)(0x4b, 0)) {
        v15 = (int)&g_005779d8;
    } else {
        v15 = (int)&g_005779d4;
    }
    fn_005277d6(v15);
    v16 = loc20.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x6d, v16, *(int *)((char *)v16 - 8));
    if (((char (__stdcall *)(int, int))v1)(0x4c, 0)) {
        v17 = (int)&g_005779d8;
    } else {
        v17 = (int)&g_005779d4;
    }
    fn_005277d6(v17);
    v18 = loc20.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x7d, v18, *(int *)((char *)v18 - 8));
    if (((char (__stdcall *)(int, int))v1)(0x4d, 0)) {
        v19 = (int)&g_005779d8;
    } else {
        v19 = (int)&g_005779d4;
    }
    fn_005277d6(v19);
    v20 = loc20.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x8d, v20, *(int *)((char *)v20 - 8));
    if (((char (__stdcall *)(int, int))v1)(0x4e, 0)) {
        v21 = (int)&g_005779d8;
    } else {
        v21 = (int)&g_005779d4;
    }
    fn_005277d6(v21);
    v22 = loc20.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x9d, v22, *(int *)((char *)v22 - 8));
    this->fn_0049d670(p1);
    fn_005277d6(((int (__stdcall *)(int, int))g_00541d2c)(3, 0));
    this->fn_004959d0(p1, v0);
    if (this->f11bc == 1) {
        this->fn_004a4890(p1);
    }
    fn_005275de();
    fn_005275de();
}
