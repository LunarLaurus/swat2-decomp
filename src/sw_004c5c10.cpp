// 0x004c5c10 MATCH flags=/O2 size=100
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CMap;
class __declspec(dllimport) CMap { public: unsigned int GetXSize(void); unsigned int GetYSize(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[86]; int f158; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[86]; int f158; };
struct S3 { int f0; int f4; };
extern int g_00541cfc;

char __stdcall fn_004c5c10(S3 *p1)
{
    int v3;
    int v2;
    int v0;

    v2 = (int)((class CMap *)((S1 * (*)(void))(v0 = g_00541cfc))()->f158)->GetXSize() << 5;
    v3 = (int)((class CMap *)((S2 * (*)(void))v0)()->f158)->GetYSize() << 5;
    if (p1->f0 < 0) {
        p1->f0 = 0x20;
    }
    if (p1->f0 > v2) {
        p1->f0 = v2 - 0x20;
    }
    if (p1->f4 < 0) {
        p1->f4 = 0x20;
    }
    if (p1->f4 > v3) {
        p1->f4 = v3 - 0x20;
    }
    return 0;
}
