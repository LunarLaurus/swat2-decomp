// 0x004be660 MATCH flags=/O2 size=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[213]; S3 *f354; int fn_004be660(void); int fn_0050d180(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern S2 *g_005d2fa0;

int S1::fn_004be660(void)
{
    int v0;
    int v4;

    if (!(v0 = this->fn_0050d180())) {
        goto L004be6bf;
    }
    if (g_005d2fa0->f1b8 ? ((class CGame *)g_005d2fa0)->IsPlayerHost() : 1) {
        if (g_005d2fa0->f474 == 1) {
            return v0;
        }
        v4 = g_005d2fa0->fn_00507390(0xa);
        ((class CDataObject *)v4)->SetProperty(0, (unsigned char)this->f354->fn_00446f00());
    }
L004be6bf:
    return v0;
}
