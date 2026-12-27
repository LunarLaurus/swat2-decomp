// 0x00511420 OPEN flags=/O2 size=441
// OPEN: DIFFERENT size differs: the object's function "?fn_00511420@S3@@QAEHHH@Z" is 448 bytes, declared 441 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=114 size=7 slots=5 regs_local=24 regs_eval=9 bytes=359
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
struct S1 { int unk0[12]; int f30; };
struct S2 { int unk0; S4 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S3 { int unk0[18]; S5 *f48; int unk4c[26]; int fb4; int fb8; int unkbc[52]; int f18c; int fn_00511420(int, int); int fn_00511680(int, int); };
struct S4 { S4 *f0; int unk4; int f8; };
struct S5 { int unk0[12]; int f30; int f34; };
struct S6 { int unk0[269]; int f434; int fn_00508260(char, int, int); int fn_00508650(int); };
struct S7 { int f0; };
struct S8 { int f0; };
struct S9 { int f0; };
struct S10 { int unk0[50]; int fc8; };
extern int g_00541c4c;
extern int g_00541c50;
extern int g_00541c54;
extern int g_00541cc4;
extern int g_005d23a8;
extern int g_005d23b4;
extern S6 *g_005d2fa0;
S10 *fn_004826d0(void);
int fn_00527794(void);
int __stdcall fn_005277a0(int);
int __stdcall fn_00527b00(S7 *, S9 *, S8 *);

int S3::fn_00511420(int p1, int p2)
{
    int v0;
    S4 *v1;
    S4 *v3;
    S5 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S6 *v10;
    S7 loc52;
    S8 loc48;
    S9 loc44;
    S2 loc40;

    fn_005277a0(0xa);
    loc40.f24 = 0;
    if (this->fb4 != 0) {
        goto L005115b3;
    }
    v0 = 0;
    ((S1 * (*)(void))g_00541cc4)();
    ((int (__stdcall *)(int, int, S2 *))g_00541c54)(p1, p2, &loc40);
    v1 = loc40.f4;
    if (!v1) {
        goto L005114ae;
    }
    for (;;) {
        v3 = v1->f0;
        if (g_005d2fa0->fn_00508650(v1->f8) != 0) {
            v0 = 1;
L005114ae:
            if (v0 != 0) {
                goto L0051153f;
            }
            v4 = this->f48;
            v5 = v4->f30;
            v6 = v4->f34;
            v7 = g_005d23b4;
            v8 = -(v7 != 0);
            loc52.f0 = v8;
            if (!v8) {
                goto L0051153b;
            }
            v9 = g_00541c4c;
L005114e0:
            fn_00527b00(&loc52, &loc44, &loc48);
            if (!g_005d2fa0->fn_00508650(loc48.f0)) {
                goto L00511525;
            }
            if (!((int (*)(void))g_00541c50)()) {
                goto L00511525;
            }
            if (((int (__stdcall *)(int, int))v9)(v5 + p1, v6 + p2) != 0) {
                v0 = 1;
L00511537:
L0051153b:
L0051153f:
                v10 = g_005d2fa0;
                if (!fn_004826d0()->fc8) {
                    goto L00511577;
                }
                if (!v10->f434) {
                    goto L00511577;
                }
                if (this->fb8 != 0x11) {
                    goto L005115aa;
                }
                if (v0 != 0) {
                    goto L0051157f;
                }
                goto L005115aa;
            }
L00511525:
            if (loc52.f0 != 0) {
                goto L005114e0;
            }
            goto L00511537;
        }
        if (v3 == 0) {
            break;
        }
        v1 = v3;
    }
    goto L005114ae;
L00511577:
    if (!v0) {
        goto L005115a0;
    }
L0051157f:
    if (this->f18c != 0) {
        goto L005115a0;
    }
    v10->fn_00508260(this->fb8 == 0x11, p1, p2);
    goto L005115b3;
L005115a0:
    if (!v10->f434) {
        goto L005115b3;
    }
L005115aa:
    this->fn_00511680(p1, p2);
L005115b3:
    return fn_00527794();
}
