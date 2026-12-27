// 0x00450130 OPEN flags=/O2 size=494
// OPEN: DIFFERENT size differs: the object's function "?fn_00450130@S3@@QAEHXZ" is 432 bytes, declared 494; DISTANCE order=50 size=62 slots=0 regs_local=17 regs_eval=1 bytes=324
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
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { int unk0; S6 *f4; };
struct S2 { int unk0; S8 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[53]; S13 *ff8; int unkfc[11]; int f128; S10 *fn_00407530(int, int, int, int, int, int, int, int); int fn_00450130(void); };
struct S4 { int unk0[58]; S5 *fe8; };
struct S5 { int unk0[32]; int f80; };
struct S6 { S6 *f0; int unk4; S7 *f8; };
struct S7 { int fn_004435b0(void); };
struct S8 { S8 *f0; int unk4; S9 *f8; };
struct S9 { int unk0[59]; int fec; int fn_00443830(void); };
struct S10 { int fn_00407b70(int); };
struct S11 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S12 { int unk0[114]; int f1c8; };
struct S13 { int fn_00448f70(int, int); };
extern int g_00541bcc;
extern int g_00541d30;
extern int g_00541da0;
extern int g_00576150;
extern int g_00577648;
extern int g_00577658;
extern S12 *g_005d2fa0;
S4 *fn_005027a0(void);
S3 *fn_005272b0(int);
int __stdcall fn_0052760e(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S11 *, int);

int S3::fn_00450130(void)
{
    S4 *v1;
    S5 *v2;
    S1 *v3;
    int v4;
    S6 *v5;
    S6 *v6;
    S7 *v7;
    S2 *v9;
    int v10;
    S8 *v11;
    S8 *v12;
    S9 *v13;
    S3 *v14;
    S3 *v15;
    S10 *v18;
    S11 loc28;

    v14 = this;
    this->f128 = !this->f128;
    v1 = fn_005027a0();
    v2 = v1->fe8;
    if (this->f128) {
        this->ff8->fn_00448f70(0xea, 1);
        ((int (*)(void))g_00541d30)();
        v3 = ((S1 * (*)(void))g_00541da0)();
        if (!v3->f4) {
            v15 = this;
        } else {
            v4 = g_00541bcc;
            v5 = v3->f4;
            for (;;) {
                v6 = v5->f0;
                v7 = v5->f8;
                if (fn_0052760e((int)&g_00576150)) {
                    if (!((int (*)(void))v4)()) {
                        goto L004501cd;
                    }
                    v7->fn_004435b0();
                }
L004501cd:
                if (v6 == 0) {
                    break;
                }
                v5 = v6;
            }
            v15 = v14;
        }
        if (!v2) {
        } else {
            v2->f80 = 0;
        }
    } else {
        ((int (*)(void))g_00541d30)();
        v9 = ((S2 * (*)(void))g_00541da0)();
        if (!v9->f4) {
            v14 = this;
        } else {
            v10 = g_00541bcc;
            v11 = v9->f4;
L00450200:
            v12 = v11->f0;
            v13 = v11->f8;
            if (fn_0052760e((int)&g_00576150)) {
                if (!v13->fec) {
                    goto L00450230;
                }
                if (!((int (*)(void))v10)()) {
                    goto L00450230;
                }
                v13->fn_00443830();
            }
L00450230:
            if (v12 != 0) {
                v11 = v12;
                goto L00450200;
            }
        }
        v14->ff8->fn_00448f70(0xea, 0);
        v15 = v14;
    }
    if (g_005d2fa0->f1c8) {
        v14 = fn_005272b0(0x80);
        if (!v14) {
            goto L004502c7;
        }
        v18 = v14->fn_00407530((int)&g_00577648, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v14 = fn_005272b0(0x80);
        if (v14) {
            v18 = v14->fn_00407530((int)&g_00577658, 0, 1, 0, 0, 0, 0, 1);
        } else {
L004502c7:
            v18 = 0;
        }
    }
    v18->fn_00407b70(1);
    loc28.f0 = 0x2e;
    loc28.f4 = 0xd3;
    loc28.f8 = 0xd6;
    loc28.fc = 0xe5;
    return InvalidateRect(v15->f20, &loc28, 0);
}
