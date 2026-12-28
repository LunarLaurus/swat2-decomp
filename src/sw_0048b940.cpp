// 0x0048b940 OPEN flags=/O2 size=114
// OPEN: DIFFERENT byte 21 (address 0x0048b955) differs; DISTANCE order=16 size=0 slots=0 regs_local=3 regs_eval=6 bytes=79
typedef struct S1 S1;
typedef struct S2 S2;
class CMap;
class __declspec(dllimport) CMap { public: unsigned int GetXSize(void); unsigned int GetYSize(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[11]; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; };
struct S2 { int f0; int f4; };
extern int g_00541cdc;

void __stdcall fn_0048b940(S2 *p1)
{
    int v2;
    int v4;
    S1 *v0;

    v0 = ((S1 * (*)(void))g_00541cdc)();
    v2 = v0->f44 * 5 * 5 * 4 / 0x64 * (int)((class CMap *)v0->f2c)->GetXSize();
    v4 = ((v0->f48 * 5 * 5) << 2) / 0x64;
    p1->f4 = v4 * (int)((class CMap *)v0->f2c)->GetYSize();
    p1->f0 = v2;
}
