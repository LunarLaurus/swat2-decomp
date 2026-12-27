// 0x004356d0 OPEN flags=/O2 size=460
// OPEN: DIFFERENT size differs: the object's function "?fn_004356d0@S3@@QAEXH@Z" is 416 bytes, declared 460; DISTANCE order=131 size=44 slots=0 regs_local=7 regs_eval=7 bytes=334
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S5 *f0; int unk4; };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; S4 *f4; S2 *f8; int fc; int f10; int unk14; int unk18; S2 *f1c; int f20; void fn_004356d0(int); };
struct S4 { int fn_00523c50(int, int, S2 *); };
struct S5 { int fn_00417620(S4 *, int, S2 *); int fn_0043f260(int, int, S2 *); };
struct S6 { int unk0[115]; int f1cc; int unk1d0; S2 *f1d4; int fn_004b0c80(void); int fn_004b0d00(S4 *); int fn_004b1aa0(void); };
struct S7 { int fn_00508620(S4 *); };
struct S8 { S2 *fn_0051ace0(S3 *, int); };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern S7 *g_005d2fa0;
extern S8 *g_005d313c;
int fn_004173d0(int, S4 *);
int fn_004a96c0(int, int);
S5 *fn_005272b0(int);

void S3::fn_004356d0(int p1)
{
    S2 *v0;
    S2 *v1;
    S4 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S5 *v7;
    S5 *v8;
    S5 *v9;
    int v10;
    S1 loc480;
    S6 loc472;

L004356d0:
    v0 = 0;
    this->f1c = 0;
    if (!fn_004173d0(this->f20, this->f4)) {
        goto L00435746;
    }
L0043570d:
    v1 = this->f8;
    if (!v1) {
        goto L0043571b;
    }
L00435714:
    v1->vf1(1);
L0043571b:
    this->f8 = 0;
    fn_004a96c0(this->f20, ((int (__stdcall *)(S1 *, int, int, S2 *))g_00541d18)(&loc480, 1, 0xd1, 0));
    goto L0043587b;
L00435746:
    v2 = this->f4;
    ((int (*)(void))g_00541d94)();
    switch (((int (__stdcall *)(S2 *, S2 *))g_00541d98)(0, 0) & 0xff) {
    case 2:
        goto L0043576e;
    case 1:
        goto L00435814;
    default:
        goto L00435882;
    }
L0043576e:
    (&loc472)->fn_004b0c80();
    v5 = (&loc472)->fn_004b0d00(this->f4);
    v6 = v5 - 0;
    if (!v6) {
        goto L0043586a;
    }
L00435797:
    if (v6 - 1) {
        goto L00435882;
    }
L0043579e:
    v7 = fn_005272b0(0x18);
    v8 = v7;
    if (!v7) {
        goto L0043580d;
    }
L004357ba:
    v9 = fn_005272b0(0x24);
    loc480.f0 = v9;
    v0 = (S2 *)1;
    if (!v9) {
        goto L004357ee;
    }
L004357dc:
    v10 = v9->fn_00417620(this->f4, this->f20, 0);
    goto L004357f0;
L004357ee:
    v10 = 0;
L004357f0:
    this->fc = v7->fn_0043f260((int)this - 4, v10, 0);
    goto L00435882;
L0043580d:
    this->fc = 0;
    goto L00435882;
L00435814:
    if (g_005d2fa0->fn_00508620(this->f4) != 0) {
        goto L0043584b;
    }
L00435827:
    (&loc472)->fn_004b1aa0();
    loc472.f1d4 = 0;
    v3 = (&loc472)->fn_004b0d00(this->f4);
    v4 = v3 - 0;
    if (!v4) {
        goto L0043586a;
    }
L00435848:
    if (v4 - 1) {
        goto L00435882;
    }
L0043584b:
    this->f1c = g_005d313c->fn_0051ace0((int)this - 4 ? this : 0, 0x1388);
    goto L00435882;
L0043586a:
    v2->fn_00523c50(this->f20, 0xd1, 0);
L0043587b:
    this->f10 = 1;
L00435882:
    return;
}
