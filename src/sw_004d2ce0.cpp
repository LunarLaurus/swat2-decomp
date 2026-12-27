// 0x004d2ce0 OPEN flags=/O2 size=353
// OPEN: DIFFERENT size differs: the object's function "?fn_004d2ce0@S2@@QAEXXZ" is 256 bytes, declared 353; DISTANCE order=59 size=97 slots=0 regs_local=3 regs_eval=13 bytes=197
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[141]; int f234; };
struct S2 { int unk0[16]; S6 *f40; int unk44[65]; S7 *f148; int unk14c[437]; int f820; int f824; int f828; void fn_004d2ce0(void); int fn_004d6ac0(void); int fn_004e3220(S3 *); };
struct S3 { int f0; };
struct S4 { int f0; int unk4[19]; int f50; int unk54; int unk58; };
struct S5 { S8 *f0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S8 { int unk0[31]; int f7c; };
extern int g_005d2f9c;
int fn_00527836(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_00527848(S2 *);
S5 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(int, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);

void S2::fn_004d2ce0(void)
{
    S1 *v0;
    unsigned char v1;
    int v2;
    S3 loc96;
    S4 loc92;

    fn_00527848(this);
    if (this->f828 == 9) {
        this->fn_004e3220(&loc96);
        fn_00527836();
        return;
    }
    if (GetDeviceCaps(loc92.f0, 0x18) == -1) {
        v1 = 0;
    } else {
        if (fn_00527a64()) {
            v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v0 = 0;
        }
        if (v0->f234 != 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    if (v1) {
        v2 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
        RealizePalette(loc92.f0);
    }
    ((int (__stdcall *)(int, int, int))this->f40->f1c)((int)&loc96, this->f820, this->f824);
    if (this->f828 != -1) {
        if (this->f828 == 3) {
            goto L004d2e07;
        }
        if (this->f828 != 8) {
            ((int (__stdcall *)(int, int, int))this->f148->f1c)((int)&loc96, this->f820 + 0xb, this->f824 + 0x6f);
        }
    }
L004d2e07:
    this->fn_004d6ac0();
    if (v1) {
        fn_0052783c(v2, 0);
    }
    fn_00527836();
}
