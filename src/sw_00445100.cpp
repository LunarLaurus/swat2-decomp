// 0x00445100 MATCH flags=/O2 size=47
typedef struct S1 S1;
struct S1 { int fn_00445100(int); int fn_00446550(int); };
extern int g_00576270;
extern "C" __declspec(dllimport) int __stdcall FindResourceA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall LoadResource(int, int);

int S1::fn_00445100(int p1)
{
    return this->fn_00446550(LoadResource(0, FindResourceA(0, p1 & 0xffff, (int)&g_00576270)));
}
