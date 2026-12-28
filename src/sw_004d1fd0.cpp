// 0x004d1fd0 MATCH flags=/O2 size=53
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; int fn_004d1fd0(int); int fn_00527830(void); int fn_00527b60(int); };
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, __int64);

int S1::fn_004d1fd0(int p1)
{
    int v0 = this->fn_00527830();

    if (v0 == -1) {
        return 0 | v0;
    }
    this->fn_00527b60(0);
    SetTimer(this->f20, 1, 0x2ee);
    return 0;
}
