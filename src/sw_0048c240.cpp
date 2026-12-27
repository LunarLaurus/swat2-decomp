// 0x0048c240 MATCH flags=/O2 size=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[21]; int f54; int unk58; int unk5c; int unk60; int unk64; int f68; int fn_0048c240(int, int, int); };
struct S2 { int fn_00508670(void); };
extern S2 *g_005d2fa0;
extern "C" __declspec(dllimport) int GetTickCount(void);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

int S1::fn_0048c240(int p1, int p2, int p3)
{
    unsigned int v1;

    this->f54 = 0;
    ReleaseCapture();
    return (v1 = GetTickCount() - this->f68) < 250 ? g_005d2fa0->fn_00508670() : v1;
}
