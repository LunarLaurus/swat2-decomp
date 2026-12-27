// 0x0047cab0 MATCH flags=/O2 size=129
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[213]; S3 *f354; int unk358[46]; int f410; int fn_0047cab0(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_0047cab0(void)
{
    int v0;
    int v1;
    S2 *v2;
    int v3;

    v0 = this->fn_0050d180();
    if (g_005d2fa0->f1b8) {
        v1 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
        v2 = g_005d2fa0;
    } else {
        v1 = 1;
        v2 = g_005d2fa0;
    }
    if (v1) {
        if (v2->f474 != 1) {
            if (!v0) {
                goto L0047cb2a;
            }
            v3 = v2->fn_00507390(0xa);
            ((class CDataObject *)v3)->SetProperty(0, (unsigned char)this->f354->fn_00446f00());
            ((class CDataObject *)v3)->SetProperty(1, (unsigned char)fn_004010e0(0x21, this->f410));
        }
    }
L0047cb2a:
    return v0;
}
