// 0x004be660 OPEN flags=/O2 size=101
// OPEN: DIFFERENT byte 30 (address 0x004be67e) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=13
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[213]; S3 *f354; int fn_004be660(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern S2 *g_005d2fa0;

int S1::fn_004be660(void)
{
    int v0;
    S2 *v1;
    int v2;
    int v4;

    v0 = this->fn_0050d180();
    if (!v0) {
        goto L004be6bf;
    }
    v1 = g_005d2fa0;
    if (!v1->f1b8) {
        goto L004be68e;
    }
    v2 = ((class CGame *)v1)->IsPlayerHost();
    v1 = g_005d2fa0;
    goto L004be693;
L004be68e:
    v2 = 1;
L004be693:
    if (v2) {
        if (v1->f474 == 1) {
            goto L004be6bf;
        }
        v4 = v1->fn_00507390(0xa);
        ((class CDataObject *)v4)->SetProperty(0, (unsigned char)this->f354->fn_00446f00());
    }
L004be6bf:
    return v0;
}
