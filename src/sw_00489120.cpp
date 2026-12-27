// 0x00489120 OPEN flags=/O2 size=183
// OPEN: DIFFERENT size differs: the object's function "?fn_00489120@S2@@QAEPAU1@XZ" is 160 bytes, declared 183; DISTANCE order=7 size=23 slots=0 regs_local=2 regs_eval=0 bytes=99
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0046c800(int); };
struct S2 { int unk0[56]; S3 *fe0; int unke4; int unke8; int unkec; int unkf0; int unkf4; int unkf8; S5 *ffc; int unk100; int unk104; int unk108; int unk10c; int unk110; int f114; int unk118; int unk11c; int unk120; int unk124; int unk128; int unk12c; int unk130; int f134; S2 *fn_00489120(void); };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int fn_00488ff0(void); };
struct S5 { S5 *f0; int unk4; S4 *f8; };
struct S6 { int fn_0045a8a0(int); };
extern int g_005d2328;
extern S6 *g_005d23e8;
int fn_005273d0(S4 *);
int fn_00527ed2(void);

S2 *S2::fn_00489120(void)
{
    S3 *v2;
    S4 *v3;
    S5 *v6;
    int v8;
    S1 *v9;
    S4 *v7;

    v2 = this->fe0;
    while (v2 != 0) {
        v2 = v2->f0;
        if (v3 = v2->f8) {
            v3->fn_00488ff0();
            fn_005273d0(v3);
        }
    }
    v6 = this->ffc;
    if (!v6) {
        goto L00489177;
    }
L00489158:
    v6 = v6->f0;
    v7 = v6->f8;
    if (v7) {
        v7->fn_00488ff0();
        fn_005273d0(v7);
    }
    if (v6 != 0) {
        goto L00489158;
    }
L00489177:
    v8 = this->f134;
    if (v8) {
        g_005d23e8->fn_0045a8a0(v8);
    }
    fn_00527ed2();
    fn_00527ed2();
    v9 = (S1 *)((int)this + 0x48);
    this->f134 = 0;
    if (v9 == 0 ? 0 : v9->f20) {
        v9->fn_0046c800((int)&g_005d2328);
    }
    return this;
}
