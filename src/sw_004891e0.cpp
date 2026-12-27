// 0x004891e0 OPEN flags=/O2 size=612
// OPEN: DIFFERENT size differs: the object's function "?fn_004891e0@S3@@QAEXHHHHH@Z" is 544 bytes, declared 612; DISTANCE order=80 size=68 slots=5 regs_local=30 regs_eval=9 bytes=414
// OPEN: tried: Reddington draft or search.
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
struct S1 { int f0; int f4; };
struct S2 { int fn_00489ad0(void); };
struct S3 { virtual int vf0(int); int unk4[57]; int fe8; int unkec[10]; int f114; int unk118; int unk11c; int unk120; int unk124; int unk128; int unk12c; int unk130; int f134; void fn_004891e0(int, int, int, int, int); int fn_004895e0(int); };
struct S4 { S5 *fn_00407530(S9 *, int, int, int, int, S5 *, S5 *, int); S6 *fn_00488fe0(void); };
struct S5 { int unk0; int f4; int fn_00407a90(void); int fn_00407bd0(int, int); int fn_00407d30(int, int); };
struct S6 { S5 *f0; int f4; int f8; int fn_00489000(S6 *); };
struct S7 { int fn_00488ff0(void); };
struct S8 { int f0; int unk4; };
struct S9 { int unk0[32]; int f80; int unk84; S5 *f88; };
struct S10 { int fn_0045a830(S3 *, int); int fn_0045a8d0(int, S3 *, int); };
struct S11 { int unk0[114]; int f1c8; int fn_00508710(int); };
extern int g_00541d18;
extern int g_0057a904;
extern S10 *g_005d23e8;
extern S11 *g_005d2fa0;
S4 *fn_005272b0(int);
int fn_005273d0(S7 *);
int __stdcall fn_00527b30(int);
int __stdcall fn_00527cfe(S6 *);
S7 *fn_00527ed8(void);
int __stdcall fn_00527ede(S6 *);
extern "C" __declspec(dllimport) int sprintf(S9 *, int, int);

void S3::fn_004891e0(int p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v4;
    S1 *v5;
    int v6;
    S5 *v7;
    S4 *v8;
    S6 *v9;
    S6 *v11;
    S7 *v13;
    S8 loc148;
    S9 loc140;

    if (p5 - 1) {
        if (p5 - 1 - 1) {
            goto L00489234;
        }
        if (g_005d2fa0->f1c8 != 0) {
            goto L00489429;
        }
    } else if (!g_005d2fa0->f1c8) {
        goto L00489429;
    }
L00489234:
    v0 = this->fn_004895e0(p1);
    if (v0) {
        this->vf0(v0);
    }
    sprintf(&loc140, (int)&g_0057a904, p2);
    v8 = fn_005272b0(0x80);
    loc140.f88 = 0;
    if (!v8) {
        v7 = 0;
    } else {
        v7 = v8->fn_00407530(&loc140, 1, p3, 1, 2, 0, 0, 1);
    }
    v4 = v7->f4;
    loc140.f88 = (S5 *)-1;
    if (v4) {
        v7->fn_00407a90();
        v7 = 0;
    } else {
        if (p5 == 0) {
            if (!p1) {
                goto L00489307;
            }
            if (!g_005d2fa0->fn_00508710(p1)) {
                goto L00489307;
            }
            v5 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc148);
            v7->fn_00407d30(v5->f0, v5->f4);
        }
L00489307:
        v6 = g_005d23e8->fn_0045a830(this, 0);
        this->f134 = v6;
        v7->fn_00407bd0(v6, 0);
    }
    v8 = fn_005272b0(0x14);
    loc140.f88 = (S5 *)1;
    if (v8) {
        v9 = v8->fn_00488fe0();
    } else {
        v9 = 0;
    }
    v9->f8 = p4;
    loc140.f88 = (S5 *)-1;
    v9->f0 = v7;
    v9->f4 = p1;
    fn_00527b30(p2);
    if (v4 == 0) {
        fn_00527cfe(v9);
        v8 = fn_005272b0(0x14);
        loc140.f88 = (S5 *)2;
        if (v8) {
            v11 = v8->fn_00488fe0();
        } else {
            v11 = 0;
        }
        loc140.f88 = (S5 *)-1;
        v11->fn_00489000(v9);
        v9 = v11;
    } else if (!v9->f8) {
    } else {
        g_005d23e8->fn_0045a8d0(v9->f8, this, 1);
    }
    this->f114 = fn_00527ede(v9);
    ((S2 *)((int)this + 4))->fn_00489ad0();
    if (this->fe8 > 0x14) {
        v13 = fn_00527ed8();
        if (!v13) {
            goto L00489429;
        }
        v13->fn_00488ff0();
        fn_005273d0(v13);
    }
L00489429:
    ;
}
