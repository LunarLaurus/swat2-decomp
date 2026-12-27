// 0x00517c90 OPEN flags=/O2 size=450
// OPEN: DIFFERENT size differs: the object's function "?fn_00517c90@S1@@QAEPAUS2@@XZ" is 304 bytes, declared 450; DISTANCE order=102 size=146 slots=0 regs_local=1 regs_eval=9 bytes=199
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[71]; S4 *f11c; int unk120; int unk124; int f128; int unk12c; int unk130; int unk134; int unk138; int unk13c; int unk140; int unk144; int f148; unsigned char f14c; S2 *fn_00517c90(void); };
struct S2 { int unk0[304]; int f4c0; int fn_00507d60(int); int fn_00508670(void); };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { int f0; };
struct S6 { int unk0; int f4; int unk8; int fc; };
struct S7 { S2 *fn_00512480(S1 *); int fn_005129d0(int, int, int, int, int); int fn_00512a40(int, int, int, int, int, int); int fn_00512ae0(int, int, int, int, int, int, int); };
extern S3 *g_00541c28;
extern int g_00541d94;
extern S2 *g_005d2fa0;
extern S7 *g_005d2fe0;
S2 *fn_005275de(void);
int fn_00527776(void);
int fn_005278c6(S5 *, int, int);

S2 *S1::fn_00517c90(void)
{
    int v0;
    S3 *v2;
    int v3;
    S4 *v4;
    S3 *v5;
    int v6;
    int v7;
    int v8;
    int v10;
    S4 *v11;
    int v12;
    int v13;
    int v14;
    S5 *v16;
    int v17;
    int v18;
    S2 *v19;
    S5 loc20;
    S6 loc16;

    v0 = ((int (*)(void))g_00541d94)();
    if (this->f11c == 0) {
        if (!this->f14c) {
            goto L00517d28;
        }
        g_005d2fe0->fn_00512a40(v0, 0x2bb2, 1, 0, 1, 0);
        g_005d2fa0->fn_00508670();
        g_005d2fa0->fn_00507d60(v0);
        v19 = g_005d2fa0;
        if (!v19->f4c0) {
            return v19;
        }
        return g_005d2fe0->fn_00512480(this);
    }
L00517d28:
    fn_00527776();
    loc16.fc = 0;
    fn_00527776();
    v2 = g_00541c28;
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 1;
    v3 = v2->f0;
    if ((unsigned int)v3 <= (unsigned int)this->f128) {
        v11 = this->f11c;
        if (!v11) {
            v16 = &loc20;
            v17 = 0x2bae;
            v18 = (unsigned int)v10 >> 6;
L00517e03:
            fn_005278c6(v16, v17, v18);
            g_005d2fe0->fn_005129d0(v0, loc20.f0, 1, 1, 0);
L00517e22:
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 0;
            fn_005275de();
            loc16.fc = -1;
            v19 = fn_005275de();
            return v19;
        }
        v12 = v11->f8;
        v13 = this->f148;
        v14 = v12 - v3;
        if ((unsigned int)v14 <= (unsigned int)v13) {
            goto L00517dd3;
        }
        v14 = v13;
L00517dd3:
        v16 = &loc20;
        v17 = 0x2bae;
        v18 = (unsigned int)v10 >> 6;
        goto L00517e03;
    }
    this->f128 = v3 + 0x7d0;
    v4 = this->f11c;
    if (!v4) {
L00517d99:
        g_005d2fe0->fn_00512ae0(v0, 0x2bae, 1, 0, 1, 0, (unsigned int)v10 >> 6);
        goto L00517e22;
    }
    v5 = g_00541c28;
    v6 = v4->f8;
    v7 = this->f148;
    v8 = v6 - v5->f0;
    if ((unsigned int)v8 <= (unsigned int)v7) {
        v7 = v8;
        goto L00517d85;
    }
L00517d85:
    goto L00517d99;
}
