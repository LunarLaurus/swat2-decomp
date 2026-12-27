// 0x0048c210 MATCH flags=/O2 size=39
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[12]; int f54; int unk58; int unk5c; int unk60; int unk64; int f68; int fn_0048c210(int, int, int); };
int __stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int GetTickCount(void);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

int S1::fn_0048c210(int p1, int p2, int p3)
{
    int v0;

    this->f54 = 1;
    fn_00527a34(SetCapture(this->f20));
    this->f68 = v0 = GetTickCount();
    return v0;
}
