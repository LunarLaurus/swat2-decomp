// 0x004511c0 OPEN flags=/O2 size=498
// OPEN: DIFFERENT size differs: the object's function "?fn_004511c0@S2@@QAEHH@Z" is 496 bytes, declared 498; DISTANCE order=1 size=2 slots=0 regs_local=0 regs_eval=0 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[49]; S5 *fe8; S5 *fec; S5 *ff0; S5 *ff4; S5 *ff8; S5 *ffc; int unk100[100]; S5 *f290; int fn_004511c0(int); };
struct S3 { int unk0; int f4; };
struct S4 { int f0; int unk4; int unk8; int unkc; };
struct S5 { int fn_00448d70(void); int fn_00448d90(void); int fn_00448de0(int, int); };
extern int g_00541e28;
int fn_005278b4(void);
S3 *__stdcall fn_005279fe(int);
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S4 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);

int S2::fn_004511c0(int p1)
{
    S3 *v0;
    S1 *v1;
    S4 loc16;

    GetClientRect(this->f20, &loc16);
    v0 = fn_005279fe(GetDC(this->f20));
    if (v1 = (S1 *)((int)this + 0x100)) {
        v1 = v1->f4;
    }
    FillRect(v0->f4, &loc16, v1);
    InvalidateRect(this->f20, 0, 1);
    this->f290->fn_00448de0(0xc3, p1);
    this->f290->fn_00448de0(0xc4, p1);
    this->f290->fn_00448de0(0xc5, p1);
    this->f290->fn_00448de0(0xce, p1);
    this->f290->fn_00448de0(0xca, p1);
    this->f290->fn_00448de0(0xcb, p1);
    this->f290->fn_00448de0(0xc8, p1);
    this->f290->fn_00448de0(0xc9, p1);
    this->f290->fn_00448de0(0xcc, p1);
    this->f290->fn_00448de0(0xcd, p1);
    if ((char)p1 == 0) {
        this->fe8->fn_00448de0(0xdc, 1);
        this->fe8->fn_00448d70();
        this->f290->fn_00448d90();
        this->fec->fn_00448d90();
        this->ff0->fn_00448d90();
        this->ff4->fn_00448d90();
        this->ff8->fn_00448d90();
        this->ffc->fn_00448d90();
        goto L00451389;
    }
    this->fe8->fn_00448de0(0xdc, 0);
    this->fe8->fn_00448d90();
    this->f290->fn_00448d70();
    this->fec->fn_00448d70();
    this->ff0->fn_00448d70();
    this->ff4->fn_00448d70();
    this->ff8->fn_00448d70();
    this->ffc->fn_00448d70();
L00451389:
    ReleaseDC(this->f20, v0->f4);
    InvalidateRect(this->f20, 0, 1);
    return fn_005278b4();
}
