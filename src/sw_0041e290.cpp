// 0x0041e290 OPEN flags=/O2 size=149
// OPEN: DIFFERENT byte 25 (address 0x0041e2a9) differs; DISTANCE order=12 size=0 slots=0 regs_local=5 regs_eval=0 bytes=57
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class CSprite;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { int f0; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int f0; int unk4; };
extern int g_00541bcc;
extern int g_00541cfc;
extern int g_00541d18;
extern "C" __declspec(dllimport) int __stdcall PtInRect(int, int, int);

char fn_0041e290(int p1)
{
    S2 *v0;
    S3 *v1;
    S3 *v3;
    int v4;
    int v5;
    S1 *v6;
    S4 loc8;

    v0 = (S2 *)(int)((class CAtomServer *)(((int (*)(void))g_00541cfc)() + 0x48))->GetGraphObjList();
    v1 = v0->f4;
    while (v1 != 0) {
        v3 = v1->f0;
        v4 = v1->f8;
        if (((class CSprite *)v4)->IsVisible()) {
            v5 = (int)((class CGraphicalObject *)v4)->GetProperties();
            if (!v5) {
                goto L0041e303;
            }
            if ((unsigned char)(int)((class CDataObject *)v5)->GetByteProperty(0, 0) >= 8) {
                goto L0041e303;
            }
            v6 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
            if (PtInRect(p1, v6->f0, v6->f4) != 0) {
                return 0;
            }
        }
L0041e303:
        v1 = v3;
    }
    return 1;
}
