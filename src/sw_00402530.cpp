// 0x00402530 OPEN flags=/O2 size=224
// OPEN: DIFFERENT byte 3 (address 0x00402533) differs; DISTANCE order=26 size=0 slots=0 regs_local=6 regs_eval=2 bytes=146
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CAtomServer;
class CDataObject;
class CDataObjectSet;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned long GetDWordProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CDataObjectSet { public: class CDataObject * GetObjectA(unsigned long, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00541d20;
extern int g_00541d30;
extern int g_005d2fa0;
int __stdcall fn_005275d8(int, int);

int fn_00402530(void)
{
    S2 *v0;
    S3 *v1;
    S3 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S1 *v9;
    S4 *v10;
    S5 loc8;

    v0 = (S2 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    v1 = v0->f4;
    while (v1 != 0) {
        v3 = v1->f0;
        v4 = v1->f8;
        v5 = (int)((class CGraphicalObject *)v4)->GetProperties();
        if (v5) {
            if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) == 0x13) {
                v6 = (int)((class CDataObject *)v5)->GetWordProperty(3, 0);
                v7 = (int)((class CDataObjectSet *)(g_005d2fa0 + 0x3ac))->GetObjectA((unsigned long)(int)((class CDataObject *)v5)->GetDWordProperty(2, 0), v6 & 0xffff);
                if (!v7) {
                    goto L004025f2;
                }
                if (((int)((class CDataObject *)v7)->GetByteProperty(0, 0) & 0xff) == v8) {
                    v9 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
                    if (v9->f0 == 0) {
                        if (!v9->f4) {
                            goto L004025f2;
                        }
                    }
                    fn_005275d8(v10->f8, v4);
                }
            }
        }
L004025f2:
        v1 = v3;
    }
    return v10->f8 > 0;
}
