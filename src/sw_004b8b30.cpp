// 0x004b8b30 OPEN flags=/O2 size=176
// OPEN: DIFFERENT byte 21 (address 0x004b8b45) differs; DISTANCE order=4 size=0 slots=0 regs_local=12 regs_eval=0 bytes=53
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[256]; S5 *f400; S6 *f404; void fn_004b8b30(int, int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int fn_00507390(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fa0;

void S1::fn_004b8b30(int p1, int p2)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S3 *v4;
    int v5;

    v0 = g_005d2fa0->fn_00507390(0xa);
    if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0) {
        goto L004b8b73;
    }
    if (this->f400->vf6(p1, p2) != 0) {
        goto L004b8b84;
    }
L004b8b73:
    if (!this->f404->vf6(p1, p2)) {
        goto L004b8bd8;
    }
L004b8b84:
    v1 = (S2 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    v2 = v1->f4;
    while (v2 != 0) {
        v4 = v2->f0;
        v5 = (int)((class CGraphicalObject *)v2->f8)->GetProperties();
        if (v5) {
            if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) != 7) {
                if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) != 2) {
                    goto L004b8bd4;
                }
            }
            ((class CDataObject *)v0)->SetProperty(0, (unsigned char)1);
        }
L004b8bd4:
        v2 = v4;
    }
L004b8bd8:
    ;
}
