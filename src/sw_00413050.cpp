// 0x00413050 OPEN flags=/O2 size=464
// OPEN: DIFFERENT size differs: the object's function "?fn_00413050@S4@@QAEHXZ" is 368 bytes, declared 464; DISTANCE order=128 size=96 slots=0 regs_local=21 regs_eval=18 bytes=292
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
struct S2 { S7 *f0; S8 *f4; int unk8; int unkc; };
struct S3 { int unk0; S7 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { int unk0; int f4; S5 *f8; int fn_00413050(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; S6 *f1c; };
struct S6 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int f1c; };
struct S7 { S7 *f0; int unk4; int f8; };
struct S8 { S9 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S9 { int fn_00407b70(int); int fn_00407d30(int, int); };
struct S10 { int unk0[85]; S11 *f154; };
struct S11 { int unk0[12]; int f30; };
extern int g_00541c1c;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00573cac;
extern S10 *g_005d2fa0;
int fn_0047e5a0(int);
int fn_004a9000(int, int);
S8 *fn_005272b0(int);
int fn_00527794(void);
int __stdcall fn_005277a0(int);

int S4::fn_00413050(void)
{
    S4 *v0;
    S5 *v1;
    S6 *v2;
    S1 *v3;
    int v4;
    S5 *v5;
    S6 *v6;
    int v7;
    S7 *v9;
    int v10;
    S8 *v11;
    S4 *v12;
    S9 *v16;
    int v17;
    S4 *v19;
    S2 loc48;
    S3 loc32;

    v0 = this;
    v1 = this->f8;
    v2 = v1->f1c;
    v3 = ((S1 * (__stdcall *)(S2 *, int, int))g_00541d18)(&loc48, v2->fc, v2->f10);
    v4 = ((int (*)(int, int))g_00541d1c)(v3->f0, v3->f4);
    if (v4 <= 0x24) {
        goto L004130ba;
    }
    this->f8->f14 = 1;
    return v4;
L004130ba:
    v5 = this->f8;
    v6 = v5->f1c;
    fn_005277a0(0xa);
    v7 = 0;
    if (!((int (__stdcall *)(int, int, S3 *))g_00541c1c)(v6->fc, v6->f10, &loc32)) {
        v19 = this;
    } else {
        v9 = loc32.f4;
        if (!v9) {
            v19 = this;
        } else {
            goto L0041310f;
            do {
                v9 = loc48.f0;
L0041310f:
                v10 = v9->f8;
                loc48.f0 = v9->f0;
                if (v10 != v6->f1c) {
                    goto L004131e4;
                }
                if (!((int (*)(void))g_00541d94)()) {
                    goto L00413179;
                }
                if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0xa) {
                    goto L00413169;
                }
                if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0xc) {
                    goto L00413169;
                }
                v11 = fn_005272b0(0x80);
                loc48.f4 = v11;
                v7 = 1;
                if (!v11) {
                    goto L004131ac;
                }
                goto L00413193;
L00413169:
                v17 = v12->f4;
                fn_004a9000(v10, v17);
                goto L004131e1;
L00413179:
                v11 = fn_005272b0(0x80);
                loc48.f4 = v11;
                v7 = 2;
                if (!v11) {
                    goto L004131ac;
                }
L00413193:
                v16 = v11->fn_00407530((int)&g_00573cac, 0, 1, 0, 0, 0, 0, 1);
                goto L004131ae;
L004131ac:
                v16 = 0;
L004131ae:
                v7 = 0;
                v16->fn_00407b70(1);
                v16->fn_00407d30(v6->fc, v6->f10);
                v17 = ((int (__stdcall *)(int))g_00541d94)(v6->f1c);
                fn_0047e5a0(v17);
L004131e1:
L004131e4:
                ;
            } while (loc48.f0 != 0);
        }
    }
    v7 = -1;
    v19->f8->f14 = 1;
    return fn_00527794();
}
