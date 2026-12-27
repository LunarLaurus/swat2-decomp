// 0x00443000 OPEN flags=/O2 size=297
// OPEN: DIFFERENT size differs: the object's function "?fn_00443000@S1@@QAEXXZ" is 272 bytes, declared 297; DISTANCE order=5 size=25 slots=2 regs_local=14 regs_eval=0 bytes=117
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CAtomServer;
class CDataObject;
class CGame;
class CGraphicalObject;
class CPtrList;
class CSprite;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGame { public: long GetIterations(void); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { S1 *f0; int unk4; S1 *f8; int unkc[33]; int f90; int unk94; int unk98; int unk9c; int unka0; int fa4; void fn_00443000(void); };
struct S2 { int unk0; S1 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(S1 *, S1 *, int); };
extern int g_00541af0;
extern int g_00541d30;
extern int g_00541d98;
extern S3 *g_005d2fa0;
int __stdcall fn_00527614(int, S1 *);

void S1::fn_00443000(void)
{
    int v0;
    S2 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;
    int v5;
    S1 *v6;

    if (this->f90 == (int)((class CGame *)g_005d2fa0)->GetIterations()) {
        v6 = this;
    } else {
        this->fa4 = 0;
        this->f90 = (int)((class CGame *)g_005d2fa0)->GetIterations();
        v0 = (int)((class CGraphicalObject *)this)->GetProperties();
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) == 1) {
            v6 = this;
        } else if ((int)((class CDataObject *)v0)->GetByteProperty(0x16, 0) == 1) {
            v6 = this;
        } else if ((int)((class CDataObject *)v0)->GetByteProperty(0x40, 0) == 1) {
            v6 = this;
        } else {
            v1 = (S2 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
            if (!v1->f4) {
                v6 = this;
            } else {
                v2 = v1->f4;
                goto L00443098;
                do {
                    v2 = v3;
L00443098:
                    v3 = v2->f0;
                    v4 = v2->f8;
                    if (!((class CSprite *)v4)->IsVisible()) {
                        goto L00443111;
                    }
                    if (v4 == this) {
                        goto L00443111;
                    }
                    v5 = (int)((class CGraphicalObject *)v4)->GetProperties();
                    if ((unsigned char)(int)((class CDataObject *)v5)->GetByteProperty(0, 0) >= 20) {
                        goto L00443111;
                    }
                    if ((unsigned char)(int)((class CDataObject *)v5)->GetByteProperty(0, 0) > 7) {
                        goto L004430eb;
                    }
                    if ((int)((class CDataObject *)v5)->GetByteProperty(0x18, 0) == 1) {
                        goto L00443111;
                    }
                    if ((int)((class CDataObject *)v5)->GetByteProperty(0x40, 0) == 1) {
                        goto L00443111;
                    }
L004430eb:
                    if (!g_005d2fa0->vf20(this, v4, 0)) {
                        goto L00443111;
                    }
                    fn_00527614(this->fa4, v4);
L00443111:
                    ;
                } while (v3 != 0);
            }
        }
    }
}
