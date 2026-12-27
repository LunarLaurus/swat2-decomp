// 0x0048c000 OPEN flags=/O2 size=378
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c000@S3@@QAEPAUS4@@XZ" is 384 bytes, declared 378 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=38 size=6 slots=0 regs_local=5 regs_eval=40 bytes=247
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; S4 *fn_0048c000(void); };
struct S4 { int unk0[58]; int fe8; };
struct S5 { int unk0[58]; S9 *fe8; };
struct S6 { int f0; int f4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S8 { S10 *f0; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S10 { int unk0[31]; int f7c; };
extern int g_00541e48;
extern int g_00541e50;
extern int g_00541e64;
extern S4 *g_005d23dc;
S5 *fn_005027a0(void);
S7 *__stdcall fn_00527a34(int);
S8 *fn_00527a64(void);
int __stdcall fn_00527cbc(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S6 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S6 *, int, int);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S6 *);

S4 *S3::fn_0048c000(void)
{
    int v0;
    S5 *v1;
    int v2;
    S1 *v3;
    int v4;
    S2 *v5;
    S5 *v6;
    int v7;
    S6 loc32;
    S6 loc24;
    S6 loc16;
    S6 loc8;

    if (this->f24 != 0) {
        v0 = this->f24;
    } else {
        v0 = GetParent(this->f20);
    }
    GetWindowRect(fn_00527a34(v0)->f20, &loc16);
    v1 = fn_005027a0();
    if (v1->fe8->f24) {
        v2 = v1->fe8->f24;
    } else {
        v2 = GetParent(v1->fe8->f20);
    }
    GetWindowRect(fn_00527a34(v2)->f20, &loc32);
    if (fn_00527a64()) {
        v3 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v3 = 0;
    }
    ScreenToClient(v3->f20, &loc32);
    ScreenToClient(v3->f20, &loc24);
    OffsetRect(&loc32, -2, -2);
    if (this->f24 != 0) {
        v4 = this->f24;
    } else {
        v4 = GetParent(this->f20);
    }
    fn_00527a34(v4);
    fn_00527cbc(loc32.f0, loc32.f4, loc24.f0 - loc32.f0, loc24.f4 - loc32.f4, 1);
    if (fn_00527a64()) {
        v5 = ((S2 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v5 = 0;
    }
    ScreenToClient(v5->f20, &loc16);
    ScreenToClient(v5->f20, &loc8);
    OffsetRect(&loc16, -2, -2);
    v6 = fn_005027a0();
    if (v6->fe8->f24) {
        v7 = v6->fe8->f24;
    } else {
        v7 = GetParent(v6->fe8->f20);
    }
    fn_00527a34(v7);
    fn_00527cbc(loc16.f0, loc16.f4, loc8.f0 - loc16.f0, loc8.f4 - loc16.f4, 1);
    g_005d23dc->fe8 = 1;
    return g_005d23dc;
}
