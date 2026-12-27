// 0x004881e0 MATCH flags=/O2 size=79
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00482fa0(void); int fn_004881e0(int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S2 *g_005d23e4;
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall IsWindow(int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

int S1::fn_004881e0(int p1, int p2)
{
    S2 *v0;

    fn_00527830();
    if (g_005d23e4) {
        if (!g_005d23e4->f20 || !IsWindow(g_005d23e4->f20)) {
            return this->fn_00482fa0();
        }
        PostMessageA((v0 = g_005d23e4)->f20, 3, 0, (p2 << 16) | p1);
    }
    return this->fn_00482fa0();
}
