// 0x004c5c10 OPEN flags=/O2 size=100
// OPEN: DIFFERENT byte 1 (address 0x004c5c11) differs; DISTANCE order=4 size=0 slots=0 regs_local=6 regs_eval=0 bytes=13
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CMap;
class __declspec(dllimport) CMap { public: unsigned int GetXSize(void); unsigned int GetYSize(void); };
struct S1 { int unk0[86]; int f158; };
struct S2 { int unk0[86]; int f158; };
struct S3 { int f0; int f4; };
extern int g_00541cfc;

char __stdcall fn_004c5c10(S3 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = g_00541cfc;
    v1 = (int)((class CMap *)((S1 * (*)(void))v0)()->f158)->GetXSize();
    v2 = v1 << 5;
    v3 = (int)((class CMap *)((S2 * (*)(void))v0)()->f158)->GetYSize();
    v4 = v3 << 5;
    if (p1->f0 < 0) {
        p1->f0 = 0x20;
    }
    if (p1->f0 > v2) {
        p1->f0 = v2 - 0x20;
    }
    if (p1->f4 < 0) {
        p1->f4 = 0x20;
    }
    if (p1->f4 > v4) {
        p1->f4 = v4 - 0x20;
    }
    return 0;
}
