// 0x0040fe50 MATCH flags=/O2 size=96
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0; int unk4; int f8; char fn_0040fe50(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[55]; S3 *f100; };
struct S3 { int unk0[16]; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
struct S4 { int fn_005086e0(void); };
extern S2 *g_005d23ec;
extern S4 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

char S1::fn_0040fe50(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    int v3;

    v0 = g_005d2fa0->fn_005086e0();
    if (v0) {
        if (v0 != this->f8) {
            return 0;
        }
        v1 = g_005d23ec;
        v2 = v1->f100;
        v3 = v2->f5c;
        if (v3) {
            if ((int)((class CDataObject *)v3)->GetByteProperty(0, 0) != 0x1e) {
                return 0;
            }
            v2->f40 = 0;
            v2->f5c = 0;
            InvalidateRect(g_005d23ec->f20, 0, 0);
            return 1;
        }
    }
    return 0;
}
