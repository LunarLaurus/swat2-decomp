// 0x00523a80 OPEN flags=/O2 size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_00523a80@S1@@QAEPAUS2@@HHH@Z" is 160 bytes, declared 158 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=15 size=2 slots=0 regs_local=0 regs_eval=6 bytes=109
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[72]; S2 *f120; S2 *fn_00442980(S3 *); S2 *fn_00523a80(int, int, int); };
struct S2 { int unk0[23]; int f5c; int f60; int f64; int f68; int unk6c; int f70; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
struct S4 { int unk0[58]; int fe8; };
extern int g_00542428;
S4 *fn_005027a0(void);
S2 *__stdcall fn_005128e0(int, int);
S3 *fn_005272b0(int);

S2 *S1::fn_00523a80(int p1, int p2, int p3)
{
    S2 *v0;
    unsigned int v1;
    int v2;
    S2 *v3;
    S3 *v5;

    fn_005027a0();
    if (!(v0 = fn_005128e0(p1, p2))) {
        goto L00523b17;
    }
    v1 = v0->f5c;
    v2 = v0->f60;
    p1 = v0->f64;
    v3 = this->f120;
    p2 = v0->f68;
    if (v3 != 0) {
        return v3;
    }
    v5 = fn_005272b0(0x28);
    if (!v5) {
        v5 = 0;
        goto L00523ae7;
    }
    v5->f4 = 0;
    v5->f1c = 0;
    v5->f20 = 0;
    v5->f0 = (int)&g_00542428;
L00523ae7:
    v5->f8 = p3;
    v5->fc = v1;
    v5->f14 = p1;
    v5->f4 = 0x4e;
    v5->f10 = v2;
    v5->f18 = p2;
    v5->f24 = v0->f70;
    v0 = this->fn_00442980(v5);
L00523b17:
    return v0;
}
