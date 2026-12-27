// 0x0051a570 OPEN flags=/O2 size=283
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a570@S1@@QAEHXZ" is 224 bytes, declared 283; DISTANCE order=37 size=59 slots=0 regs_local=3 regs_eval=0 bytes=161
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S4 *f40; int unk44; int unk48; int f4c; int f50; int f54; int f58; int f5c; int fn_0051a430(S3 *); int fn_0051a570(void); int fn_0051a690(S3 *); };
struct S2 { int unk0; int unk4; int f8; int fc; };
struct S3 { int unk0[21]; int f54; int unk58; int unk5c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_00477af0(S3 *, int, int, int, int);
int fn_00527836(void);
int __stdcall fn_00527848(S1 *);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527b66(int);
int __stdcall fn_00527b6c(int);
int __stdcall fn_00527d6a(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall GetScrollPos(int, int);

int S1::fn_0051a570(void)
{
    int v0;
    int v1;
    S2 loc112;
    S3 loc96;

    fn_00527848(this);
    v0 = fn_00527b6c((int)this + 0x44);
    fn_00527d6a(0x2000000);
    fn_00527b66(0x200fa00);
    v1 = GetScrollPos(this->f40->f20, 2);
    GetClientRect(this->f20, &loc112);
    this->fn_0051a690(&loc96);
    if (*(int *)((char *)this->f4c - 8)) {
        this->f50 = fn_00477af0(&loc96, 1, this->f5c * this->f58 + this->f54 - v1 + 5, this->f4c, loc112.f8 - 0xa);
    }
    if ((this->f5c * this->f58 + this->f54 + this->f50) > loc112.fc) {
        this->fn_0051a430(&loc96);
    } else {
        fn_00527a3a(0);
    }
    fn_00527b6c(v0);
    return fn_00527836();
}
