// 0x004c3a50 MATCH flags=/O2 size=128
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[213]; S3 *f354; int fn_004c3a50(void); int fn_0050d180(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_004c3a50(void)
{
    int v0;
    int v1;

    v0 = this->fn_0050d180();
    if (!v0) {
        goto L004c3aca;
    }
    v1 = g_005d2fa0->fn_00507390(0xa);
    if (g_005d2fa0->f1b8 ? ((class CGame *)g_005d2fa0)->IsPlayerHost() : 1) {
        if (g_005d2fa0->f474 == 1) {
            goto L004c3aca;
        }
        ((class CDataObject *)v1)->SetProperty(0, this->f354->fn_00446f00());
        ((class CDataObject *)v1)->SetProperty(1, (unsigned char)fn_004010e0(9, 0));
    }
L004c3aca:
    return v0;
}
