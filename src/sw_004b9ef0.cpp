// 0x004b9ef0 OPEN flags=/O2 size=157
// OPEN: DIFFERENT byte 35 (address 0x004b9f13) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=13
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[213]; S3 *f354; int unk358[42]; int f400; int f404; int fn_004b9ef0(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_004b9ef0(void)
{
    int v0;
    S2 *v1;
    int v2;
    int v4;

    v0 = this->fn_0050d180();
    if (!v0) {
        goto L004b9f86;
    }
    v1 = g_005d2fa0;
    if (!v1->f1b8) {
        goto L004b9f23;
    }
    v2 = ((class CGame *)v1)->IsPlayerHost();
    v1 = g_005d2fa0;
    goto L004b9f28;
L004b9f23:
    v2 = 1;
L004b9f28:
    if (v2) {
        if (v1->f474 == 1) {
            goto L004b9f86;
        }
        v4 = v1->fn_00507390(0xa);
        ((class CDataObject *)v4)->SetProperty(0, (unsigned char)this->f354->fn_00446f00());
        ((class CDataObject *)v4)->SetProperty(1, (unsigned char)fn_004010e0(0x33, this->f404));
        ((class CDataObject *)v4)->SetProperty(2, (unsigned char)fn_004010e0(0x26, this->f400));
    }
L004b9f86:
    return v0;
}
