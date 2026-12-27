// 0x0048b190 OPEN flags=/O2 size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_0048b190@S2@@QAEHPAUS1@@@Z" is 80 bytes, declared 153; DISTANCE order=39 size=73 slots=0 regs_local=8 regs_eval=1 bytes=55
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CMap;
class __declspec(dllimport) CMap { public: unsigned int GetXSize(void); unsigned int GetYSize(void); };
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0048b190(S1 *); };
struct S3 { int unk0[85]; S4 *f154; };
struct S4 { int unk0[11]; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; };
struct S5 { int f0; int f4; int f8; int fc; };
extern S3 *g_005d2fa0;
int fn_00528170(void);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S5 *);

int S2::fn_0048b190(S1 *p1)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v7;
    S1 *v12;
    int v16;
    S5 loc16;

    GetClientRect(this->f20, &loc16);
    v0 = g_005d2fa0;
    v1 = v0->f154;
    v2 = v1->f2c;
    v3 = v1->f44;
    v4 = v1->f48;
    v5 = (int)((class CMap *)v2)->GetXSize() * v3;
    v7 = (int)((class CMap *)v2)->GetYSize() * v4;
    v5 = loc16.f8 - loc16.f0;
    p1->f0 = fn_00528170();
    v12 = p1;
    p1 = (S1 *)(loc16.fc - loc16.f4);
    v16 = fn_00528170();
    v12->f4 = v16;
    return v16;
}
