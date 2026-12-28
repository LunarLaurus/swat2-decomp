// 0x0042fb30 OPEN flags=/O2 /GX size=1010
// OPEN: DIFFERENT size differs: the object's function "?fn_0042fb30@@YAXPAUS3@@0H@Z" is 848 bytes, declared 1010; DISTANCE order=252 size=162 slots=0 regs_local=30 regs_eval=14 bytes=665
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
typedef struct S17 S17;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { int f0; };
struct S3 { S3 *fn_00407530(int, S3 *, S3 *, S3 *, S3 *, S3 *, S3 *, int); int fn_00407b70(int); int fn_00407d30(int, S11 *); };
struct S4 { S3 *f0; };
struct S5 { S3 *f0; int f4; };
struct S6 { S3 *f0; };
struct S7 { int f0; S11 *f4; };
struct S8 { int f0; int f4; };
struct S9 { S3 *f0; int f4; };
struct S10 { int f0; int f4; };
struct S11 { S11 *f0; int unk4; S3 *f8; };
struct S12 { int f0; int unk4; };
struct S13 { int f0; int unk4; };
struct S14 { int f0; int f4; };
struct S15 { int f0; int f4; };
struct S16 { int unk0[85]; S17 *f154; };
struct S17 { int unk0[12]; int f30; };
extern int g_00541b58;
extern int g_00541c1c;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00574e00;
extern int g_005d22d4;
extern S16 *g_005d2fa0;
int fn_00405360(S3 *);
int fn_004053d0(S3 *);
int fn_004057b0(S3 *, int, int);
int fn_00405850(S3 *, S3 *, S3 *);
char fn_00405d40(S3 *);
int fn_0042ff30(int, int);
S3 *fn_00430000(int);
int fn_00430270(int, int, int);
int fn_004304c0(int, S3 *, S3 *, int, int, S3 *);
S3 *fn_00430610(int, int, int, int);
char fn_00430740(S15 *, S14 *);
int fn_004797d0(int);
S3 *fn_005272b0(int);
int __stdcall fn_0052760e(int);
int fn_00527794(void);
int __stdcall fn_005277a0(int);
int fn_005277f4(void);

void fn_0042fb30(S3 *p1, S3 *p2, int p3)
{
    int v0;
    int v1;
    S3 *v2;
    int v3;
    S11 *v5;
    S11 *v6;
    S3 *v7;
    S3 *v9;
    S3 *v11;
    S8 *v12;
    S10 *v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    S3 *v20;
    int v21;
    S3 *v24;
    S3 *v26;
    S3 *v27;
    S3 *v28;
    int v31;
    S11 *v32;
    S4 loc84;
    S6 loc80;
    S5 loc76;
    S2 loc68;
    S12 loc64;
    S13 loc56;
    S1 loc48;
    S9 loc32;
    S14 loc24;
    S15 loc16;
    S7 loc8;

    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    loc76.f4 = v0;
    v1 = g_00541d18;
    loc68.f0 = fn_0042ff30(v0, p3);
    v2 = p1;
    p1 = 0;
    loc84.f0 = 0;
    loc76.f0 = 0;
    loc80.f0 = 0;
    ((int (__stdcall *)(S1 *))v1)(&loc48);
    loc32.f0 = fn_00430000(((int (__stdcall *)(int, S1 *, S2 *, S3 *, int, int, S4 *, S5 *, S6 *))v1)((int)&loc64, &loc48, &loc68, v2, (int)&loc56, (int)&p1, &loc84, &loc76, &loc80));
    if (loc32.f0 != 0) {
        v9 = 0;
        goto L0042fc64;
    }
    fn_005277a0(0xa);
    v3 = 0;
    fn_005277f4();
    if (!((int (__stdcall *)(int, int, S7 *))g_00541c1c)(loc24.f0, loc24.f4, &loc8)) {
        v9 = 0;
        goto L0042fc51;
    }
    v5 = loc8.f4;
    while (v5 != 0) {
        v6 = v5->f0;
        v7 = v5->f8;
        if (!fn_0052760e(g_00541b58)) {
            goto L0042fc4b;
        }
        if (fn_00405d40(v7)) {
            if (v2 != v7) {
                v3 = -1;
                fn_00527794();
                v9 = 0;
                p2 = v7;
                goto L0042fc64;
            }
        }
L0042fc4b:
        v5 = v6;
    }
    v9 = 0;
L0042fc51:
    v3 = -1;
    fn_00527794();
    p2 = 0;
L0042fc64:
    v11 = v9;
    if (p2 == v9) {
        goto L0042fe65;
    }
    if (!fn_0052760e(g_00541b58)) {
        goto L0042fc8e;
    }
    v11 = (S3 *)(int)((class CGraphicalObject *)p2)->GetProperties();
L0042fc8e:
    if (p2 == v9) {
        goto L0042fe65;
    }
    if (v11 == v9) {
        goto L0042fe65;
    }
    v12 = ((S8 * (__stdcall *)(S9 *))v1)(&loc32);
    loc16.f0 = v12->f0;
    loc16.f4 = v12->f4;
    v13 = ((S10 * (__stdcall *)(S9 *, int, int))v1)(&loc32, v12->f0, v12->f4);
    v14 = ((int (__stdcall *)(int, int))g_00541d1c)(v13->f0, v13->f4);
    v16 = v14 / 0x20;
    v18 = fn_004304c0(fn_00430270(loc24.f0, v15, v16), p2, v2, v17, loc48.fc, loc32.f0);
    if (!loc32.f4) {
        goto L0042fd39;
    }
    if (!(int)((class CDataObject *)loc24.f0)->GetByteProperty(0x1a, 0)) {
        goto L0042fd39;
    }
    if (fn_00405360(v2) != 0) {
        goto L0042fd39;
    }
    v18 = 0;
L0042fd39:
    if (v18 != 0) {
        goto L0042fdb5;
    }
    if (v17 != 0) {
        goto L0042fd55;
    }
    if (loc48.fc != 0) {
        goto L0042fd55;
    }
    if (!loc32.f0) {
        goto L0042fdb5;
    }
L0042fd55:
    fn_00405850(v2, p2, 0);
    v20 = fn_005272b0(0x80);
    v15 = (int)v20;
    v21 = 1;
    if (!v20) {
        v9 = 0;
L0042fd9e:
        v21 = -1;
        goto L0042fed9;
    }
    v9 = v20->fn_00407530((int)&g_00574e00, 0, 0, 0, 0, 0, 0, 1);
    goto L0042fd9e;
L0042fdb5:
    v24 = fn_00430610(v18, loc24.f4, v15, v16);
    if (!fn_00405360(p2)) {
        if (!fn_004053d0(p2)) {
            goto L0042fdf8;
        }
L0042fded:
        v24 = (S3 *)((int)v24 / 4);
L0042fdf8:
        if (v24 != 0) {
            goto L0042fe55;
        }
        v26 = fn_005272b0(0x80);
        v15 = (int)v26;
        v21 = 2;
        if (!v26) {
            v27 = 0;
L0042fe33:
            v21 = -1;
            v27->fn_00407d30(loc8.f0, loc8.f4);
            v27->fn_00407b70(1);
L0042fe55:
            fn_00405850(v2, p2, v24);
            goto L0042fee9;
        }
        v27 = v26->fn_00407530((int)&g_00574e00, v24, v24, v24, v24, v24, v24, 1);
        goto L0042fe33;
    }
    v24 = (S3 *)((int)v24 * 3);
    goto L0042fded;
L0042fe65:
    fn_004057b0(v2, loc24.f0, loc24.f4);
    if (fn_00430740(&loc16, &loc24) != 0) {
        goto L0042fee9;
    }
    if (loc32.f0 != v9) {
        goto L0042fee9;
    }
    v28 = fn_005272b0(0x80);
    v21 = (int)v28;
    v3 = 3;
    if (v28 == v9) {
        goto L0042fec7;
    }
    v9 = v28->fn_00407530((int)&g_00574e00, v9, v9, v9, v9, v9, v9, 1);
L0042fec7:
    v3 = -1;
L0042fed9:
    v9->fn_00407d30(v31, v32);
    v9->fn_00407b70(1);
L0042fee9:
    fn_004797d0(g_005d22d4);
}
