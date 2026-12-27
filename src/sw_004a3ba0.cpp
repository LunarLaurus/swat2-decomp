// 0x004a3ba0 OPEN flags=/O2 size=578
// OPEN: DIFFERENT size differs: the object's function "?fn_004a3ba0@S2@@QAEHD@Z" is 464 bytes, declared 578; DISTANCE order=169 size=114 slots=0 regs_local=4 regs_eval=2 bytes=304
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00480b70(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; int unk1f0[20]; int f240; int unk244[71]; int f360; int f364; int f368; int f36c; int unk370[798]; int ffe8; int unkfec[114]; int f11b4; int unk11b8; int f11bc; int fn_00494de0(S3 *); int fn_0049be00(void); int fn_0049c6a0(void); int fn_004a3ba0(char); int fn_004a5600(void); };
struct S3 { int f0; int f4; };
struct S4 { int unk0[114]; int f1c8; };
extern S4 *g_005d2fa0;
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

int S2::fn_004a3ba0(char p1)
{
    int v0;
    S3 loc8;

    this->fn_00494de0(&loc8);
    if (!p1) {
        goto L004a3cda;
    }
    this->f11bc = 3;
    this->fn_004a5600();
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    SendMessageA(this->ffe8, 0x186, -1, 0);
    fn_00527a3a(5);
    fn_00527a3a(5);
    fn_005278c0(0);
    fn_00527a3a(5);
    fn_00527a3a(0);
    fn_00527a3a(5);
    fn_00527a3a(5);
    if (this->f240 != 0) {
        goto L004a3c74;
    }
    v0 = 0;
    goto L004a3c76;
L004a3c74:
    v0 = 1;
L004a3c76:
    fn_005278c0(v0);
    SetTimer(this->f20, 0x7b, 0xfa, 0);
    fn_0052784e(0, this->f1e8 - loc8.f0 + 0x14a, this->f1ec - loc8.f4 + 0x29, 0x110, 0x61, 0x40);
    return ((S1 *)((int)this + 0x1f0))->fn_00480b70();
L004a3cda:
    KillTimer(this->f20, 0x7b);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_0052784e(0, this->f1e8 - loc8.f0 + this->f360, this->f1ec - loc8.f4 + this->f364, this->f368 - this->f360, this->f36c - this->f364, 8);
    if (this->f11b4 != -1) {
        fn_00527a3a(5);
    }
    fn_00527a3a(5);
    if (!g_005d2fa0->f1c8) {
        goto L004a3dba;
    }
    this->fn_0049be00();
    goto L004a3dbf;
L004a3dba:
    this->fn_0049c6a0();
L004a3dbf:
    fn_00527a3a(5);
    return fn_00527a3a(5);
}
