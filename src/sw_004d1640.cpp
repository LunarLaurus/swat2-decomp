// 0x004d1640 OPEN flags=/O2 size=446
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1640@S4@@QAEPAU1@XZ" is 320 bytes, declared 446; DISTANCE order=74 size=126 slots=0 regs_local=18 regs_eval=0 bytes=206
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int fn_0046ca00(S4 *); int fn_0046d150(S4 *); int fn_0046d7c0(S4 *); int fn_0046eb20(S4 *); };
struct S2 { int f0; int fn_00448500(void); };
struct S3 { int fn_004d1cc0(void); };
struct S4 { int f0; int unk4[64]; int f104; int f108; int f10c; int f110; S4 *fn_004d1640(void); };
extern int g_00546d38;
extern int g_0054bab0;
extern int g_0054e740;
extern int g_0054e850;
S1 *fn_005272b0(int);
int fn_0052782a(void);
int fn_00527b9c(void);

S4 *S4::fn_004d1640(void)
{
    S4 *v0;
    S2 *v3;
    S2 *v5;
    unsigned char v6;
    int v8;
    int v10;
    S1 *v11;
    int v12;
    int v14;

    v0 = this;
    fn_00527b9c();
    v11 = (S1 *)((int)this + 0x44);
    fn_0052782a();
    v11->f0 = (int)&g_0054bab0;
    v3 = (S2 *)((int)v11 + 0x40);
    v3->fn_00448500();
    v3->f0 = (int)&g_00546d38;
    ((S3 *)((int)v11 + 0x48))->fn_004d1cc0();
    ((S3 *)((int)v11 + 0x50))->fn_004d1cc0();
    ((S3 *)((int)v11 + 0x58))->fn_004d1cc0();
    v11->f0 = (int)&g_0054e850;
    v11 = (S1 *)((int)this + 0xa4);
    fn_0052782a();
    v11->f0 = (int)&g_0054bab0;
    v5 = (S2 *)((int)v11 + 0x40);
    v5->fn_00448500();
    v5->f0 = (int)&g_00546d38;
    ((S3 *)((int)v11 + 0x48))->fn_004d1cc0();
    ((S3 *)((int)v11 + 0x50))->fn_004d1cc0();
    ((S3 *)((int)v11 + 0x58))->fn_004d1cc0();
    v11->f0 = (int)&g_0054e850;
    v6 = 0xa;
    this->f0 = (int)&g_0054e740;
    v11 = fn_005272b0(0x1c0);
    if (v11) {
        v8 = v11->fn_0046ca00(this);
    } else {
        v8 = 0;
    }
    v6 = 0xa;
    this->f104 = v8;
    v11 = fn_005272b0(0x1b4);
    if (v11) {
        v10 = v11->fn_0046d150(this);
    } else {
        v10 = 0;
    }
    v6 = 0xa;
    this->f108 = v10;
    v11 = fn_005272b0(0x114);
    if (v11) {
        v12 = v11->fn_0046d7c0(this);
    } else {
        v12 = 0;
    }
    v6 = 0xa;
    this->f10c = v12;
    v11 = fn_005272b0(0x254);
    if (v11) {
        v14 = v11->fn_0046eb20(this);
    } else {
        v14 = 0;
    }
    this->f110 = v14;
    return this;
}
