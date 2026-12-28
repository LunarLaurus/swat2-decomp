// 0x0040fd40 OPEN flags=/O2 size=260
// OPEN: DIFFERENT size differs: the object's function "?fn_0040fd40@S3@@QAEXXZ" is 176 bytes, declared 260; DISTANCE order=55 size=84 slots=0 regs_local=3 regs_eval=2 bytes=143
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int unkc; unsigned char f10; char unk11; short unk12; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; S5 *f8; int unkc; int f10; int f14; int f18; int f1c; int f20; void fn_0040fd40(void); int fn_0040fe50(void); };
struct S4 { int fn_0040feb0(S3 *, int, int, int); int fn_0042cfd0(S3 *, int, int, int, int, int); };
struct S5 { int fn_00525000(void); };
extern int g_00541d18;
int __stdcall fn_00503d00(int);
S4 *fn_005272b0(int);

void S3::fn_0040fd40(void)
{
    int v4;
    S1 *v2;
    int v0;
    S4 *v1;
    S4 *v3;
    int v6;
    int v8;
    int v9;
    S2 loc20;

    if (this->f8->fn_00525000()) {
        fn_00503d00(0x14);
        this->f14 = 1;
        this->f18 = 1;
        return;
    }
    v1 = fn_005272b0(0x28);
    if (v1) {
        v0 = 1;
        v4 = v1->fn_0042cfd0(this, (v2 = ((S1 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc20, 0x10, 0, v6 = !(v3 = fn_005272b0(0x2c)) ? 0 : v3->fn_0040feb0(this, this->f1c, this->fn_0040fe50(), this->f20)))->f0, v2->f4, v8, v9, 0);
        loc20.f10 = 1;
    } else {
        v4 = 0;
    }
    this->f10 = v4;
}
