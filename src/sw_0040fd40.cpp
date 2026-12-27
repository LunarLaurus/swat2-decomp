// 0x0040fd40 OPEN flags=/O2 size=260
// OPEN: DIFFERENT size differs: the object's function "?fn_0040fd40@S3@@QAEXXZ" is 176 bytes, declared 260; DISTANCE order=64 size=84 slots=0 regs_local=3 regs_eval=2 bytes=139
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int f8; int unkc; unsigned char f10; char unk11; short unk12; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; int f10; int f14; int f18; int f1c; int f20; void fn_0040fd40(void); int fn_0040fe50(void); };
struct S4 { int fn_0040feb0(S3 *, int, int, int); int fn_0042cfd0(S3 *, int, int, int, int, int); };
struct S5 { int fn_00525000(void); };
extern int g_00541d18;
int __stdcall fn_00503d00(int);
S4 *fn_005272b0(int);

void S3::fn_0040fd40(void)
{
    int v0;
    S4 *v1;
    S4 *v3;
    int v5;
    int v6;
    S1 *v7;
    int v8;
    int v9;
    int v10;
    S2 loc20;

    v0 = 0;
    if (this->f8->fn_00525000()) {
        fn_00503d00(0x14);
        this->f14 = 1;
        this->f18 = 1;
        return;
    }
    v1 = fn_005272b0(0x28);
    if (!v1) {
        goto L0040fe2e;
    }
    v3 = fn_005272b0(0x2c);
    v0 = 1;
    loc20.f10 = 1;
    if (!v3) {
        goto L0040fded;
    }
    v5 = this->f20;
    v6 = v3->fn_0040feb0(this, this->f1c, this->fn_0040fe50(), v5);
    goto L0040fdef;
L0040fded:
    v6 = 0;
L0040fdef:
    v7 = ((S1 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc20, 0x10, 0, v6);
    this->f10 = v1->fn_0042cfd0(this, v7->f0, v7->f4, v8, v9, v10);
    return;
L0040fe2e:
    this->f10 = 0;
}
