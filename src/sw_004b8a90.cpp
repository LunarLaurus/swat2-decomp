// 0x004b8a90 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_004b8a90@S1@@QAEHXZ" is 160 bytes, declared 151 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=17 size=9 slots=0 regs_local=0 regs_eval=0 bytes=102
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[213]; S3 *f354; int fn_004b8a90(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_004b8a90(void)
{
    int v0;
    S2 *v1;
    int v2;
    int v4;

    v0 = this->fn_0050d180();
    if (!v0) {
        return v0;
    }
    v1 = g_005d2fa0;
    if (!v1->f1b8) {
        v2 = 1;
L004b8ac4:
        if (v2) {
            if (v1->f474 == 1) {
                return v0;
            }
            v4 = v1->fn_00507390(0xa);
            ((class CDataObject *)v4)->SetProperty(1, (unsigned char)0);
            ((class CDataObject *)v4)->SetProperty(2, (unsigned char)this->f354->fn_00446f00());
            ((class CDataObject *)v4)->SetProperty(3, (unsigned char)fn_004010e0(0x21, 0));
            ((class CDataObject *)v4)->SetProperty(4, (unsigned char)fn_004010e0(0x22, 0));
        }
        return v0;
    }
    v2 = ((class CGame *)v1)->IsPlayerHost();
    v1 = g_005d2fa0;
    goto L004b8ac4;
}
