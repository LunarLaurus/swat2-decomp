// 0x004c3a50 OPEN flags=/O2 size=128
// OPEN: DIFFERENT byte 45 (address 0x004c3a7d) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=13
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[213]; S3 *f354; int fn_004c3a50(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_004c3a50(void)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;

    v0 = this->fn_0050d180();
    if (!v0) {
        goto L004c3aca;
    }
    v1 = g_005d2fa0->fn_00507390(0xa);
    if (!g_005d2fa0->f1b8) {
        goto L004c3a8d;
    }
    v2 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
    v3 = g_005d2fa0;
    goto L004c3a92;
L004c3a8d:
    v2 = 1;
    v3 = g_005d2fa0;
L004c3a92:
    if (v2) {
        if (v3->f474 == 1) {
            goto L004c3aca;
        }
        ((class CDataObject *)v1)->SetProperty(0, (unsigned char)this->f354->fn_00446f00());
        ((class CDataObject *)v1)->SetProperty(1, (unsigned char)fn_004010e0(9, 0));
    }
L004c3aca:
    return v0;
}
