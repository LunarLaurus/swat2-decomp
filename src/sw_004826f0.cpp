// 0x004826f0 OPEN flags=/O2 size=497
// OPEN: DIFFERENT size differs: the object's function "?fn_004826f0@S4@@QAEPAU1@XZ" is 368 bytes, declared 497; DISTANCE order=48 size=129 slots=0 regs_local=3 regs_eval=0 bytes=279
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_0043e9b0(void); };
struct S2 { int f0; int fn_0046cad0(S4 *); int fn_0046d210(S4 *); int fn_0046d860(S4 *); int fn_0046ec00(S4 *); };
struct S3 { int fn_004d14c0(void); };
struct S4 { int f0; int unk4[48]; int fc4; int fc8; int fcc; int fd0; int fd4; int unkd8[18]; int f120; int unk124[48]; int f1e4; int f1e8; int unk1ec; int unk1f0; int f1f4; int f1f8; int f1fc; int f200; unsigned char f204; char unk205; short unk206; int f208; int f20c; int f210; int f214; unsigned char f218; char unk219; short unk21a; int unk21c; int unk220; int unk224; int unk228; int f22c; int f230; int f234; int unk238[74]; int f360; int f364; int f368; S4 *fn_004826f0(void); };
extern int g_00541e44;
extern int g_0054a550;
extern int g_0054a658;
extern int g_005d25bc;
S2 *fn_005272b0(int);
int fn_0052782a(void);
int fn_00527dfa(void);
int fn_00527e00(void);
int fn_00527e06(void);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);

S4 *S4::fn_004826f0(void)
{
    S4 *v0;
    int v1;
    int v5;
    int v7;
    int v9;
    S2 *v10;
    int v11;

    v0 = this;
    fn_00527e06();
    v1 = 0;
    ((S1 *)((int)this + 0xd8))->fn_0043e9b0();
    v10 = (S2 *)((int)this + 0x124);
    fn_0052782a();
    ((S3 *)((int)v10 + 0x40))->fn_004d14c0();
    v10->f0 = (int)&g_0054a658;
    fn_00527e00();
    fn_00527dfa();
    this->f0 = (int)&g_0054a550;
    this->f1e4 = 0;
    this->f1e8 = 0;
    g_005d25bc = 0;
    this->f120 = 0;
    this->fd0 = 0;
    this->f1f4 = 0;
    this->fc4 = 1;
    this->fc8 = 0;
    this->fcc = 1;
    this->f204 = 0;
    this->f22c = GetSystemMetrics(0);
    this->f230 = GetSystemMetrics(1);
    this->f360 = 0;
    this->f364 = 0;
    this->f368 = 0;
    this->f218 = 0;
    v10 = fn_005272b0(0x1c0);
    if (v10) {
        v5 = v10->fn_0046cad0(this);
    } else {
        v5 = 0;
    }
    this->f208 = v5;
    v10 = fn_005272b0(0x1b4);
    if (v10) {
        v7 = v10->fn_0046d210(this);
    } else {
        v7 = 0;
    }
    this->f20c = v7;
    v10 = fn_005272b0(0x114);
    if (v10) {
        v9 = v10->fn_0046d860(this);
    } else {
        v9 = 0;
    }
    this->f210 = v9;
    v10 = fn_005272b0(0x254);
    if (v10) {
        v11 = v10->fn_0046ec00(this);
    } else {
        v11 = 0;
    }
    this->f214 = v11;
    this->f1f8 = 0;
    this->f1fc = 0;
    this->f200 = 0;
    this->f234 = 0;
    this->fd4 = 0;
    return this;
}
