// 0x0041c2d0 OPEN flags=/O2 size=207
// OPEN: DIFFERENT size differs: the object's function "?fn_0041c2d0@S2@@QAEHXZ" is 144 bytes, declared 207; DISTANCE order=24 size=63 slots=0 regs_local=10 regs_eval=0 bytes=103
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; };
struct S2 { int unk0; int f4; S3 *f8; S6 *fc; int unk10; S7 *f14; int fn_0041c2d0(void); };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S4 { int unk0[13]; int f34; };
struct S5 { S6 *fn_00411710(S4 *, int, int, int, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S7 { int fn_00407b70(int); int fn_00407d80(int); };
extern int g_00541bec;
extern int g_00541c30;
extern int g_00541cd8;
extern int g_00541d18;
extern int g_00573fdc;
int fn_00405c80(int, int, int);
S5 *fn_005272b0(int);

int S2::fn_0041c2d0(void)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S5 *v3;
    S6 *v4;
    S1 loc20;

L0041c2d0:
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc20);
    v0 = this->f8;
    v1 = v0->f8;
    fn_00405c80(0, v0->f1c, v0->f20);
    ((int (__stdcall *)(int))g_00541bec)((int)&g_00573fdc);
    ((int (__stdcall *)(int))g_00541c30)(0);
    ((int (__stdcall *)(int))g_00541cd8)(1);
    v1->f34 = 1;
    v2 = fn_005272b0(0x38);
    v3 = v2;
    if (!v2) {
        goto L0041c366;
    }
L0041c354:
    v4 = v2->fn_00411710(v1, 0, 0xa, 0, 0x3c);
    goto L0041c368;
L0041c366:
    v4 = 0;
L0041c368:
    this->fc = v4;
    v4->vf5();
    this->f14->fn_00407d80(4);
    return this->f14->fn_00407b70(0);
}
