// 0x00415b90 OPEN flags=/O2 size=425
// OPEN: DIFFERENT size differs: the object's function "?fn_00415b90@S3@@QAEDXZ" is 320 bytes, declared 425; DISTANCE order=83 size=105 slots=0 regs_local=15 regs_eval=2 bytes=231
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S4 *fn_00407530(int, S1 *, S1 *, S1 *, S1 *, S1 *, S1 *, S1 *); int fn_00411710(S5 *, int, int, int, int); int fn_00416510(S3 *); int fn_0043f260(S3 *, int, int); };
struct S2 { S1 *f0; int f4; int f8; int unkc; S1 *f10; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; int f10; int unk14; int unk18; S4 *f1c; char fn_00415b90(void); };
struct S4 { int fn_00407b70(S1 *); int fn_00407d80(int); };
struct S5 { int unk0[72]; S6 *f120; int fn_004723e0(S1 *, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(S1 *); };
extern int g_00541bec;
extern int g_00541c24;
extern int g_00541c30;
extern int g_00541cd8;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00573fcc;
extern int g_00573fdc;
int fn_00405c80(int, S1 *, int);
S1 *fn_005272b0(int);

char S3::fn_00415b90(void)
{
    S1 *v0;
    S4 *v2;
    int v3;
    S1 *v4;
    S1 *v6;
    int v7;
    S1 *v8;
    int v9;
    int v10;
    unsigned char v11;
    S2 loc20;

    v0 = 0;
    ((int (__stdcall *)(int))g_00541bec)((int)&g_00573fdc);
    ((int (__stdcall *)(S1 *))g_00541c30)(0);
    ((int (__stdcall *)(S1 *))g_00541cd8)((S1 *)1);
    v0 = fn_005272b0(0x80);
    loc20.f10 = 0;
    if (v0) {
        v2 = v0->fn_00407530((int)&g_00573fcc, (S1 *)1, 0, 0, 0, 0, 0, (S1 *)1);
    } else {
        v2 = 0;
    }
    this->f1c = v2;
    v2->fn_00407d80(4);
    this->f1c->fn_00407b70((S1 *)1);
    v3 = this->f8->f120->vf17(0);
    v4 = fn_005272b0(0x18);
    loc20.f10 = (S1 *)1;
    if (!v4) {
        goto L00415ccc;
    }
    v6 = fn_005272b0(0x14);
    loc20.f0 = v6;
    v0 = (S1 *)1;
    if (v6) {
        v7 = v6->fn_00416510(this);
    } else {
        v7 = 0;
    }
    v8 = fn_005272b0(0x38);
    loc20.f0 = v8;
    v0 = (S1 *)3;
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 3;
    if (!v8) {
        goto L00415cb6;
    }
    v9 = v8->fn_00411710(this->f8, 0, v3 - 1, 0, 0x3c);
    goto L00415cb8;
L00415cb6:
    v9 = 0;
L00415cb8:
    v10 = v4->fn_0043f260(this, v9, v7);
    goto L00415cce;
L00415ccc:
    v10 = 0;
L00415cce:
    this->f10 = v10;
    ((int (*)(void))g_00541d94)();
    v11 = ((char (__stdcall *)(int, int))g_00541d98)(0, 0);
    if (v11 == 0xb) {
    } else {
        ((int (__stdcall *)(S2 *))g_00541c24)(&loc20);
        fn_00405c80(0, loc20.f0, loc20.f4);
        v11 = (char)this->f8->fn_004723e0(loc20.f0, loc20.f4);
    }
    return v11;
}
