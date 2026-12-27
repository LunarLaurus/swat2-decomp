// 0x004a8270 OPEN flags=/O2 size=557
// OPEN: DIFFERENT size differs: the object's function "?fn_004a8270@S1@@QAEXHHHHPAUS2@@@Z" is 448 bytes, declared 557; DISTANCE order=93 size=109 slots=0 regs_local=25 regs_eval=8 bytes=392
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { void fn_004a8270(int, int, int, int, S2 *); int fn_004a84a0(int, int, S6 *); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int f0; int f4; int f8; int fc; int f10; };
struct S4 { int unk0; int unk4; int f8; int fc; int f10; };
struct S5 { virtual void vf0(void); virtual int vf1(int); int f4; };
struct S6 { int f0; int f4; int f8; };
struct S7 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_0054c608;
S3 *fn_005272b0(int);
int fn_005275f0(void);
int fn_005275fc(void);
int __stdcall fn_00527614(int, S3 *);
int __stdcall fn_00527f7a(int, int);
int __stdcall fn_00527f80(int, int);

void S1::fn_004a8270(int p1, int p2, int p3, int p4, S2 *p5)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S3 *v5;
    int v6;
    int v7;
    int v12;
    int v14;
    S4 *v17;
    S4 *v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v30;
    int v35;
    int v36;
    S5 *v37;
    S6 loc44;
    S7 loc32;

    fn_005275fc();
    loc32.f1c = 0;
    if (p4 <= 0) {
        goto L004a835a;
    }
    v0 = 0;
L004a82a9:
    v1 = this->fn_004a84a0(p1, v0, &loc44);
    loc44.f4 = v1;
    if (loc44.f0 == 1) {
        if (!v1) {
            goto L004a834d;
        }
    }
    v2 = this->fn_004a84a0(p2, v0, &loc44);
    loc44.f8 = v2;
    if (loc44.f0 == 1) {
        if (!v2) {
            goto L004a834d;
        }
    }
    v3 = this->fn_004a84a0(p3, v0, &loc44);
    if (loc44.f0 == 1) {
        if (!v3) {
            goto L004a834d;
        }
    }
    v5 = fn_005272b0(0x14);
    if (!v5) {
        v5 = 0;
L004a832a:
        v6 = loc44.f4;
        v7 = loc44.f8;
        v5->f4 = v0;
        v5->f8 = v6;
        v5->fc = v7;
        v5->f10 = v3;
        fn_00527614(loc32.f8, v5);
L004a834d:
        v0 = v0 + 1;
        if (v0 < p4) {
            goto L004a82a9;
        }
L004a835a:
        p1 = loc32.f8;
        p1 = p1;
        v12 = p1 - 1;
        loc44.f8 = v12;
        if (v12 <= 0) {
            goto L004a843a;
        }
        v30 = loc32.f4;
        loc44.f4 = 1;
        v14 = 0;
        p4 = 1;
L004a8380:
        p4 = p4;
        if (p4 >= p1) {
            goto L004a8427;
        }
        v17 = (S4 *)*(int *)(v30 + v14);
L004a838f:
        v20 = (S4 *)((int *)v30)[p4];
        v21 = v17->f8;
        v22 = v20->f8;
        if ((unsigned int)v22 <= (unsigned int)v21) {
            if (!p2) {
                goto L004a8406;
            }
            if (v22 != v21) {
                goto L004a8406;
            }
            v23 = v20->fc;
            v24 = v17->fc;
            if ((unsigned int)v23 <= (unsigned int)v24) {
                if (!p3) {
                    goto L004a8406;
                }
                if (v23 != v24) {
                    goto L004a8406;
                }
                if ((unsigned int)v20->f10 <= (unsigned int)v17->f10) {
                    goto L004a8406;
                }
                *(int *)(v30 + v14) = (int)v20;
                ((int *)loc32.f4)[p4] = (int)v17;
                v17 = v20;
                v30 = loc32.f4;
                p4 = p4;
                goto L004a840a;
            }
            *(int *)(v30 + v14) = (int)v20;
            ((int *)loc32.f4)[p4] = (int)v17;
            v17 = v20;
            v30 = loc32.f4;
            p4 = p4;
            goto L004a840a;
        }
        *(int *)(v30 + v14) = (int)v20;
        ((int *)loc32.f4)[p4] = (int)v17;
        v17 = v20;
        v30 = loc32.f4;
        goto L004a840a;
    }
    v5->f0 = (int)&g_0054c608;
    goto L004a832a;
L004a8406:
L004a840a:
    p4 = p4 + 1;
    p4 = p4;
    if (p4 < p1) {
        goto L004a838f;
    }
    v12 = loc44.f8;
    p4 = loc44.f4;
L004a8427:
    p4 = p4 + 1;
    loc44.f4 = p4;
    if ((p4 - 1) < v12) {
        v14 = v14 + 4;
        goto L004a8380;
    }
    p1 = p1;
L004a843a:
    fn_00527f80(0, -1);
    if (p1 > 0) {
        v35 = 0;
        do {
            v36 = loc32.f4;
            v37 = (S5 *)((int *)v36)[v35];
            fn_00527f7a(p5->f8, v37->f4);
            if (v37) {
                v37->vf1(1);
            }
            v35 = v35 + 1;
        } while (v35 < p1);
    }
    fn_005275f0();
}
