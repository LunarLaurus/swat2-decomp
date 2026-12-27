// 0x004a5730 MATCH flags=/O2 size=43
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1126]; int f11bc; int fn_004a3ba0(int); int fn_004a5730(void); int fn_004a5ff0(void); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_004a5730(void)
{
    this->fn_004a5ff0();
    this->fn_004a3ba0(0);
    this->f11bc = 1;
    return InvalidateRect(this->f20, 0, 0);
}
