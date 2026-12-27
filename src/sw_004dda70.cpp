// 0x004dda70 MATCH flags=/O2 size=36
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_004dda70(void); };
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

int S1::fn_004dda70(void)
{
    KillTimer(this->f20, 1);
    return SetTimer(this->f20, 1, 0x1f4, 0);
}
