// 0x0045b7b0 OPEN flags=/O2 size=173
// OPEN: DIFFERENT size differs: the object's function "?fn_0045b7b0@S2@@QAEPAU1@H@Z" is 176 bytes, declared 173 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=33 size=3 slots=0 regs_local=7 regs_eval=1 bytes=128
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00480990(S3 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[32]; int fa4; int unka8[11]; int fd4; int unkd8[122]; S3 *f2c0; S2 *fn_0045b7b0(int); int fn_0045cd20(void); };
struct S3 { int unk0[23]; int f5c; };
struct S4 { int f0; int f4; int f8; int fc; };
int __stdcall fn_0052784e(S2 *, int, int, int, int, int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int InvalidateRect(int, int, int);

S2 *S2::fn_0045b7b0(int p1)
{
    S3 *v0;
    S4 loc16;

    this->fn_0045cd20();
    fn_00527a3a(0);
    if (fn_00527a3a(5)) {
        InvalidateRect(this->fa4, 0, 0);
        return this;
    }
    GetClientRect(this->f20, &loc16);
    fn_0052784e(this, 0, 0, loc16.f8 - loc16.f0, loc16.fc - loc16.f4 - 0x65, 6);
    v0 = this->f2c0;
    ((S1 *)((int)this + 0x84))->fn_00480990(v0);
    this->fd4 = v0->f5c;
    InvalidateRect(this->fa4, 0, 0);
    return this;
}
