// 0x004c5a10 OPEN flags=/O2 size=508
// OPEN: DIFFERENT size differs: the object's function "?fn_004c5a10@S2@@QAEXHH@Z" is 464 bytes, declared 508; DISTANCE order=100 size=44 slots=1 regs_local=23 regs_eval=32 bytes=367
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
struct S2 { int unk0[203]; S3 *f32c; void fn_004c5a10(int, int); };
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
S8 *fn_00527a16(void);
int fn_00527e5a(void);
int fn_00527e60(void);

void S2::fn_004c5a10(int p1, int p2)
{
    S3 *v0;
    int v1;
    int v2;
    S3 *v4;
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
    int v17;
    S6 loc20;

    fn_00527a16();
    fn_00527e5a();
    loc20.f10 = 0;
    p1 = p1 - 0x40;
    v0 = this->f32c;
    v1 = this->f32c->f8;
    v2 = 0;
    if (this->f32c->f8 <= 0) {
        goto L004c5bcf;
    }
    v15 = 0;
    v4 = this->f32c;
    v17 = this->f32c->f8;
L004c5a69:
    v6 = (S1 *)((int *)v4->f4)[v15];
    v7 = ((S1 *)((int *)v4->f4)[v15])->f8;
    if (((S1 *)((int *)v4->f4)[v15])->f8 <= 0) {
        goto L004c5bc1;
    }
    v8 = (S1 *)((int *)v4->f4)[v15];
    v9 = 0;
    goto L004c5a8a;
L004c5ad6:
    v12 = loc20.f4 + 0x20;
L004c5add:
    loc20.f4 = v12;
L004c5ae1:
    v13 = g_005d2fa0->fn_00508710(v11);
    fn_004c5c10(&loc20);
    ((int (__stdcall *)(int, int))g_00541bf0)(loc20.f0, loc20.f4);
    v13->vf23();
    v13->f118 = 1;
    v14 = v13->fn_00525000();
    if (!v14) {
        goto L004c5b65;
    }
    loc20.f0 += 0x10;
    fn_004c5c10(&loc20);
    ((int (__stdcall *)(int, int))g_00541bf0)(loc20.f0, loc20.f4);
    v14->vf23();
    v14->f118 = 1;
L004c5b65:
    loc20.f4 += 0x40;
    loc20.f0 -= 0xa0;
    fn_004c5c10(&loc20);
    fn_004a93f0(v13, loc20.f0, loc20.f4, 1, 1, 0xd1, 0);
    if ((v9 + 1) < v7) {
        v8 = v6;
        v9 = v9 + 1;
L004c5a8a:
        v10 = v8->f4;
        loc20.f0 = p1;
        loc20.f4 = p2;
        v11 = g_005d2fa0->fn_00507340(((short *)v10)[v9]);
        if ((unsigned int)v9 > 4) {
            goto L004c5ae1;
        }
        switch (v9) {
        case 0:
            goto L004c5ae1;
        case 1:
            goto L004c5abb;
        case 2:
            v12 = loc20.f4 - 0x20;
            goto L004c5add;
        case 3:
            v12 = loc20.f4 + 0x10;
            goto L004c5add;
        case 4:
            goto L004c5ad6;
        }
L004c5abb:
        v12 = loc20.f4 - 0x10;
        goto L004c5add;
    }
    v15 = v2;
    v4 = v0;
    v17 = v1;
L004c5bc1:
    v2 = v15 + 1;
    if ((v15 + 1) < v17) {
        v15 = v15 + 1;
        goto L004c5a69;
    }
L004c5bcf:
    fn_00527a16();
    fn_00527e60();
}
