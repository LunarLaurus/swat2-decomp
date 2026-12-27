// 0x00423bc0 OPEN flags=/O2 size=386
// OPEN: DIFFERENT size differs: the object's function "?fn_00423bc0@S3@@QAEXXZ" is 320 bytes, declared 386; DISTANCE order=60 size=66 slots=0 regs_local=12 regs_eval=6 bytes=267
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { S5 *f0; int unk4; S5 *f8; int fc; };
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; S4 *f1c; void fn_00423bc0(void); };
struct S4 { int unk0[19]; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; };
struct S5 { int fn_00423d50(S3 *, int, S7 *, S6 *, int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S3 *, int, int); };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; int f8; int unkc; int unk10; };
extern int g_00541d18;
extern int g_00541d1c;
S5 *fn_005272b0(int);

void S3::fn_00423bc0(void)
{
    S1 *v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S5 *v9;
    S5 *v10;
    int v11;
    S5 *v12;
    int v13;
    int v14;
    S6 loc44;
    S2 loc36;
    S7 loc20;

    loc44.f4 = 0;
    v0 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc36);
    v1 = this->f1c;
    v2 = v0->f0;
    loc36.fc = v0->f4;
    v3 = v1->f54;
    v4 = v1->f58;
    loc44.f4 = ((int (*)(int, int, int, int))g_00541d1c)(v2, v0->f4, v1->f4c, v1->f50);
    if (loc44.f4 < ((int (*)(int, int, int, int))g_00541d1c)(v2, loc36.fc, v3, v4)) {
        loc20.f0 = this->f1c->f54;
        loc20.f4 = this->f1c->f58;
        v5 = this->f1c->f5c;
        v6 = this->f1c->f50;
        v7 = this->f1c->f4c;
        v8 = this->f1c->f64;
    } else {
        loc20.f0 = this->f1c->f4c;
        loc20.f4 = this->f1c->f50;
        v5 = this->f1c->f60;
        v6 = this->f1c->f58;
        v7 = this->f1c->f54;
        v8 = this->f1c->f68;
    }
    loc44.f0 = v5;
    v9 = fn_005272b0(0x18);
    loc36.f0 = v9;
    if (!v9) {
        goto L00423d2a;
    }
    v10 = fn_005272b0(0x38);
    loc36.f8 = v10;
    loc44.f4 = 1;
    if (v10) {
        v11 = v10->fn_00423d50(this, v8, &loc20, &loc44, 0, 1);
    } else {
        v11 = 0;
    }
    v12 = fn_005272b0(0x54);
    loc36.f8 = v12;
    loc44.f4 = 3;
    if (!v12) {
        goto L00423d12;
    }
    v13 = v12->fn_00425590(this->f8, v7, v6, 0, 0, 1, 1);
    goto L00423d14;
L00423d12:
    v13 = 0;
L00423d14:
    v14 = loc36.f0->fn_0043f260(this, v13, v11);
    goto L00423d2c;
L00423d2a:
    v14 = 0;
L00423d2c:
    this->f10 = v14;
}
