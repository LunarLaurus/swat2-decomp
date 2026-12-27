// 0x00479020 OPEN flags=/O2 size=326
// OPEN: DIFFERENT byte 34 (address 0x00479042) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=13
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int unk0[264]; int f420; int fn_00479020(void); int fn_0050d180(void); };
struct S3 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
int fn_004010e0(int, int);

int S2::fn_00479020(void)
{
    int v2;
    int v3;
    S3 *v4;
    int v5;
    int v6;
    S1 *v8;
    int v9;
    int v10;
    int v11;

    v2 = this->fn_0050d180();
    v4 = g_005d2fa0;
    if (!v4->f1b8) {
        v3 = 1;
L00479057:
        if (!v3) {
        } else if (v4->f474 == 1) {
        } else if (!v2) {
        } else {
            v5 = (int)((class CGraphicalObject *)this->f420)->GetProperties();
            v6 = 0;
            v8 = (S1 *)((int)this + 0x430);
            for (v10 = 6; v10 != 0; v10 = v10 - 1, v8 = (S1 *)((int)v8 + 4)) {
                v9 = (int)((class CGraphicalObject *)v8->f0)->GetProperties();
                if ((int)((class CDataObject *)v9)->GetByteProperty(0x18, 0) == 0) {
                    if ((int)((class CDataObject *)v9)->GetByteProperty(0x40, 0) != 0) {
                        goto L004790dc;
                    }
                    if ((int)((class CDataObject *)v9)->GetByteProperty(0x41, 0) == 0) {
                        if (!(int)((class CDataObject *)v9)->GetByteProperty(0x16, 0)) {
                            goto L004790dc;
                        }
                    }
                    v6 = v6 + 1;
                }
L004790dc:
                ;
            }
            v11 = g_005d2fa0->fn_00507390(0xa);
            ((class CDataObject *)v11)->SetProperty(0, (unsigned char)(v6 > 0));
            ((class CDataObject *)v11)->SetProperty(1, (unsigned char)(v6 > 1));
            if ((int)((class CDataObject *)v11)->GetByteProperty(1, 0)) {
                ((class CDataObject *)v11)->SetProperty(0, (unsigned char)0);
            }
            ((class CDataObject *)v11)->SetProperty(2, (unsigned char)fn_004010e0(0x33, 0));
            ((class CDataObject *)v11)->SetProperty(3, (unsigned char)(int)((class CDataObject *)v5)->GetByteProperty(0x18, 0));
        }
        return v2;
    }
    v3 = ((class CGame *)v4)->IsPlayerHost();
    v4 = g_005d2fa0;
    goto L00479057;
}
