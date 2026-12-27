// 0x0044b600 OPEN flags=/O2 size=490
// OPEN: DIFFERENT size differs: the object's function "?fn_0044b600@@YGPAUS1@@PAUS2@@HHH@Z" is 432 bytes, declared 490; DISTANCE order=140 size=58 slots=0 regs_local=20 regs_eval=0 bytes=356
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
struct S1 { int unk0[58]; S8 *fe8; };
struct S2 { int unk0; S3 *f4; int unk8; int fc; };
struct S3 { S3 *f0; int unk4; S7 *f8; };
struct S4 { S4 *f0; int unk4; S9 *f8; };
struct S5 { int unk0; S4 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S6 { S7 *fn_005086e0(void); };
struct S7 { int unk0[72]; int f120; int fn_00523330(int, int, int, int); S1 *fn_00523cd0(int, int, int, int, int, int); int fn_00524c90(int, int); };
struct S8 { int unk0[100]; int f190; int f194; };
struct S9 { int fn_00523d60(S5 *, int, int, int, int, int, int); };
extern S6 *g_005d2fa0;
S1 *fn_005027a0(void);
int __stdcall fn_00527638(S7 *);
S1 *fn_00527794(void);
int __stdcall fn_005277a0(int);

S1 *__stdcall fn_0044b600(S2 *p1, int p2, int p3, int p4)
{
    S3 *v0;
    S3 *v1;
    S1 *v2;
    S3 *v3;
    S3 *v4;
    S1 *v5;
    S3 *v6;
    S3 *v7;
    S4 *v8;
    S4 *v9;
    S5 loc40;

    if (!fn_005027a0()->fe8->f190) {
        if (!fn_005027a0()->fe8->f194) {
            if (p1->fc <= 1) {
                return g_005d2fa0->fn_005086e0()->fn_00523cd0(p2, p3, 0, 0, 0xd1, 1);
            }
            fn_005277a0(0xa);
            loc40.f24 = 0;
            if (!p1->f4) {
                goto L0044b75c;
            }
            v6 = p1->f4;
L0044b725:
            v7 = v6->f0;
            if (!v6->f8) {
                goto L0044b758;
            }
            if (!v6->f8->f120) {
                fn_00527638(v6->f8);
L0044b758:
                if (v7 != 0) {
                    v6 = v7;
                    goto L0044b725;
                }
L0044b75c:
                if (!loc40.f4) {
                    goto L0044b78a;
                }
                v8 = loc40.f4;
                do {
                    v9 = v8->f0;
                    if (!v8->f8) {
                        goto L0044b786;
                    }
                    v8->f8->fn_00523d60(&loc40, p2, p3, 0, 0, 0xd1, 1);
L0044b786:
                    v8 = v9;
                } while (v8 != 0);
L0044b78a:
                loc40.f24 = -1;
                return fn_00527794();
            }
            v6->f8->fn_00523cd0(p2, p3, 0, 0, 0xd1, 1);
            goto L0044b758;
        }
        if (!p1->f4) {
            goto L0044b6cc;
        }
        v3 = p1->f4;
        do {
            v4 = v3->f0;
            v3->f8->fn_00524c90(fn_005027a0()->fe8->f194, 0xd1);
            v3 = v4;
        } while (v3 != 0);
L0044b6cc:
        v5 = fn_005027a0();
        v5->fe8->f194 = 0;
        return v5;
    }
    if (!p1->f4) {
        goto L0044b65c;
    }
    v0 = p1->f4;
    do {
        v1 = v0->f0;
        v0->f8->fn_00523330(p2, p3, 0xd1, 1);
        v0 = v1;
    } while (v0 != 0);
L0044b65c:
    v2 = fn_005027a0();
    v2->fe8->f190 = 0;
    return v2;
}
