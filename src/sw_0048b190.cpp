// 0x0048b190 OPEN flags=/O2 size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_0048b190@S2@@QAEHPAUS1@@@Z" is 96 bytes, declared 153; DISTANCE order=39 size=57 slots=0 regs_local=4 regs_eval=0 bytes=56
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CMap;
class __declspec(dllimport) CMap { public: unsigned int GetXSize(void); unsigned int GetYSize(void); };
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0048b190(S1 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[85]; S4 *f154; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[11]; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; };
struct S5 { int f0; int f4; int f8; int fc; };
extern S3 *g_005d2fa0;
int fn_00528170(void);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S5 *);

int S2::fn_0048b190(S1 *p1)
{
    int v6;
    int v2;
    int v5;
    int v7;
    int v16;
    S5 loc16;

    GetClientRect(this->f20, &loc16);
    v2 = g_005d2fa0->f154->f2c;
    v7 = (int)((class CMap *)v2)->GetYSize() * g_005d2fa0->f154->f48;
    v6 = loc16.f4;
    p1->f0 = fn_00528170();
    p1 = (S1 *)(loc16.fc - v6);
    v5 = (int)((int)((class CMap *)v2)->GetXSize() * g_005d2fa0->f154->f44);
    p1->f4 = v16 = fn_00528170();
    return v16;
}
