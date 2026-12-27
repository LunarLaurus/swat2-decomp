// 0x0042a240 OPEN flags=/O2 size=624
// OPEN: DIFFERENT size differs: the object's function "?fn_0042a240@S4@@QAEXXZ" is 464 bytes, declared 624; DISTANCE order=155 size=160 slots=0 regs_local=8 regs_eval=7 bytes=358
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S6 *fn_00407530(int, S1 *, S1 *, S1 *, S1 *, S1 *, S1 *, S1 *); int fn_00426900(S5 *, S5 *, int); int fn_0042a4b0(S4 *, S5 *); int fn_0043f260(S4 *, int, int); };
struct S2 { int f0; int f4; };
struct S3 { S1 *f0; int unk4; int f8; int unkc; S1 *f10; };
struct S4 { int unk0; int unk4; S5 *f8; int unkc; int f10; S1 *f14; S1 *f18; S5 *f1c; unsigned char f20; void fn_0042a240(void); };
struct S5 { S5 *fn_00525000(void); };
struct S6 { int fn_00407b70(S1 *); int fn_00407d30(int, int); };
struct S7 { int unk0[87]; int f15c; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00574be4;
extern S7 *g_005d2fa0;
int fn_00503e30(void);
int __stdcall fn_0050cfa0(S5 *, S5 *, int);
S1 *fn_005272b0(int);

void S4::fn_0042a240(void)
{
    S1 *v0;
    S5 *v1;
    S1 *v2;
    S6 *v3;
    S2 *v4;
    int v5;
    S1 *v6;
    S1 *v7;
    S1 *v8;
    int v9;
    S1 *v10;
    S1 *v11;
    S3 loc20;

L0042a240:
    v0 = 0;
    if (this->f1c != this->f8) {
        goto L0042a28c;
    }
L0042a26e:
    v11 = (S1 *)1;
L0042a273:
    this->f14 = v11;
    this->f18 = v11;
    return;
L0042a28c:
    v1 = this->f8->fn_00525000();
    if (!v1) {
        goto L0042a344;
    }
L0042a2a0:
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(S1 *, S1 *))g_00541d98)(0, 0) != 3) {
        goto L0042a49e;
    }
L0042a2ba:
    if (!v1->fn_00525000()) {
        goto L0042a2e6;
    }
L0042a2c5:
    fn_00503e30();
    this->f18 = (S1 *)1;
    this->f14 = (S1 *)1;
    return;
L0042a2e6:
    v2 = fn_005272b0(0x80);
    v0 = v2;
    loc20.f10 = 0;
    if (!v2) {
        goto L0042a316;
    }
L0042a2ff:
    v3 = v2->fn_00407530((int)&g_00574be4, 0, 0, 0, 0, 0, 0, (S1 *)1);
    goto L0042a318;
L0042a316:
    v3 = 0;
L0042a318:
    v4 = ((S2 * (__stdcall *)(S3 *))g_00541d18)(&loc20);
    v3->fn_00407d30(v4->f0, v4->f4);
    v3->fn_00407b70((S1 *)1);
L0042a344:
    if (!((int (*)(void))g_00541d94)()) {
        v11 = (S1 *)1;
        goto L0042a273;
    }
L0042a357:
    if (!((char (__stdcall *)(S1 *, S1 *))g_00541d98)(0, 0)) {
        v11 = (S1 *)1;
        goto L0042a273;
    }
L0042a369:
    v5 = g_00541d9c;
    if (this->f20 != 0) {
        goto L0042a394;
    }
L0042a376:
    if (((char (__stdcall *)(int, int))g_00541d98)(0x46, 0) != 0) {
        v11 = (S1 *)1;
        goto L0042a273;
    }
L0042a38a:
    ((int (__stdcall *)(int, S1 *))v5)(0x46, (S1 *)1);
    this->f20 = 1;
L0042a394:
    ((int (__stdcall *)(int, S1 *))g_00541d94)(0x19, (S1 *)1);
    ((int (*)(void))v5)();
    fn_0050cfa0(this->f1c, this->f8, 0x5f);
    v6 = fn_005272b0(0x18);
    v7 = v6;
    loc20.f10 = (S1 *)1;
    if (!v6) {
        goto L0042a486;
    }
L0042a3db:
    v8 = fn_005272b0(0x2c);
    loc20.f0 = v8;
    v0 = (S1 *)1;
    if (!v8) {
        goto L0042a406;
    }
L0042a3f6:
    v9 = v8->fn_0042a4b0(this, this->f1c);
    goto L0042a408;
L0042a406:
    v9 = 0;
L0042a408:
    loc20.f10 = (S1 *)1;
    v10 = fn_005272b0(0x3c);
    loc20.f0 = v10;
    v0 = (S1 *)3;
    if (!v10) {
        goto L0042a460;
    }
L0042a42b:
    loc20.f10 = (S1 *)1;
    this->f10 = v6->fn_0043f260(this, v10->fn_00426900(this->f8, this->f1c, 0x20), v9);
    return;
L0042a460:
    loc20.f10 = (S1 *)1;
    this->f10 = v6->fn_0043f260(this, 0, v9);
    return;
L0042a486:
    this->f10 = 0;
    return;
L0042a49e:
    fn_00503e30();
    v11 = (S1 *)1;
    goto L0042a273;
}
