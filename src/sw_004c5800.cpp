// 0x004c5800 OPEN flags=/O2 size=516
// OPEN: DIFFERENT size differs: the object's function "?fn_004c5800@S2@@QAEXHH@Z" is 464 bytes, declared 516; DISTANCE order=100 size=52 slots=2 regs_local=21 regs_eval=32 bytes=361
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int f4; int f8; };
struct S2 { int unk0[202]; S3 *f328; void fn_004c5800(int, int); };
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[69]; int f118; S5 *fn_00525000(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[69]; int f118; };
struct S6 { int f0; int f4; int f8; int unkc; int f10; };
struct S7 { int fn_00507340(short); S4 *fn_00508710(int); };
struct S8 { int unk0; int f4; };
extern int g_00541bf0;
extern S7 *g_005d2fa0;
int fn_004a93f0(S4 *, int, int, int, int, int, int);
int __stdcall fn_004c5c10(S6 *);
int fn_00510390(void);
S8 *fn_00527a16(void);
int fn_00527e5a(void);
int fn_00527e60(void);

void S2::fn_004c5800(int p1, int p2)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    S3 *v4;
    int v5;
    S1 *v6;
    int v7;
    S1 *v8;
    int v9;
    int v10;
    int v11;
    int v12;
    S4 *v13;
    S5 *v14;
    int v15;
    S3 *v16;
    int v17;
    S6 loc20;

L004c5800:
    fn_00527a16();
    fn_00527e5a();
    loc20.f10 = 0;
    p1 -= 0x40;
    v0 = this->f328;
    v1 = this->f328->f8;
    v2 = 0;
    if (this->f328->f8 <= 0) {
        goto L004c59bf;
    }
L004c5858:
    v3 = 0;
    v4 = this->f328;
    v5 = this->f328->f8;
L004c5859:
    v6 = (S1 *)((int *)v4->f4)[v3];
    v7 = ((S1 *)((int *)v4->f4)[v3])->f8;
    if (((S1 *)((int *)v4->f4)[v3])->f8 <= 0) {
        v15 = v3;
        v16 = v4;
        v17 = v5;
        goto L004c59b1;
    }
L004c5874:
    v8 = (S1 *)((int *)v4->f4)[v3];
    v9 = 0;
    goto L004c587a;
L004c5876:
    v8 = v6;
    v9 += 1;
L004c587a:
    v10 = v8->f4;
    loc20.f0 = p1;
    loc20.f4 = p2;
    v11 = g_005d2fa0->fn_00507340(((short *)v10)[v9]);
    if ((unsigned int)v9 > 4) {
        goto L004c58d1;
    }
L004c58a4:
    switch (v9) {
    case 0:
        goto L004c58d1;
    case 1:
        goto L004c58ab;
    case 2:
        goto L004c58b4;
    case 3:
        goto L004c58bd;
    case 4:
        goto L004c58c6;
    }
L004c58ab:
    v12 = loc20.f4 - 0x10;
    goto L004c58cd;
L004c58b4:
    v12 = loc20.f4 - 0x20;
    goto L004c58cd;
L004c58bd:
    v12 = loc20.f4 + 0x10;
    goto L004c58cd;
L004c58c6:
    v12 = loc20.f4 + 0x20;
L004c58cd:
    loc20.f4 = v12;
L004c58d1:
    v13 = g_005d2fa0->fn_00508710(v11);
    fn_004c5c10(&loc20);
    ((int (__stdcall *)(int, int))g_00541bf0)(loc20.f0, loc20.f4);
    v13->vf23();
    v13->f118 = 1;
    v14 = v13->fn_00525000();
    if (!v14) {
        goto L004c5955;
    }
L004c591b:
    loc20.f0 += 0x10;
    fn_004c5c10(&loc20);
    ((int (__stdcall *)(int, int))g_00541bf0)(loc20.f0, loc20.f4);
    v14->vf23();
    v14->f118 = 1;
L004c5955:
    loc20.f4 += 0x40;
    loc20.f0 -= 0xa0;
    fn_004c5c10(&loc20);
    fn_004a93f0(v13, loc20.f0, loc20.f4, 1, 1, 0xd1, 0);
    if ((v9 + 1) < v7) {
        goto L004c5876;
    }
L004c59a5:
    v15 = v2;
    v16 = v0;
    v17 = v1;
L004c59b1:
    v2 = v15 + 1;
    if ((v15 + 1) < v17) {
        v3 = v15 + 1;
        v4 = v16;
        v5 = v17;
        goto L004c5859;
    }
L004c59be:
L004c59bf:
    fn_00510390();
    fn_00527a16();
    fn_00527e60();
    return;
}
