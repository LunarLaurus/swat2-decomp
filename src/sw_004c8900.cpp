// 0x004c8900 MATCH flags=/O2 size=141
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[259]; int f40c; int f410; int fn_004c8900(void); int fn_0050d180(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_004c8900(void)
{
    int v0;
    int v1;
    S2 *v2;
    int v3;

    v0 = this->fn_0050d180();
    if (!v0) {
        goto L004c8986;
    }
    v1 = g_005d2fa0->fn_00507390(0xa);
    v2 = g_005d2fa0;
    if (v2->f1b8) {
        v3 = ((class CGame *)v2)->IsPlayerHost();
        v2 = g_005d2fa0;
        goto L004c8943;
    }
    v3 = 1;
L004c8943:
    if (v3) {
        if (v2->f474 == 1) {
            goto L004c8986;
        }
        ((class CDataObject *)v1)->SetProperty(0, (unsigned char)fn_004010e0(1, this->f40c));
        ((class CDataObject *)v1)->SetProperty(1, (unsigned char)fn_004010e0(0x26, this->f410));
    }
L004c8986:
    return v0;
}
