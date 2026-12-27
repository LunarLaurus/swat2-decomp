// 0x00473f40 OPEN flags=/O2 size=230
// OPEN: DIFFERENT size differs: the object's function "?fn_00473f40@S1@@QAEHPAUS2@@@Z" is 224 bytes, declared 230; DISTANCE order=17 size=6 slots=0 regs_local=0 regs_eval=0 bytes=41
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int fn_00473f40(S2 *); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(int, int, int); };
extern int g_00541d98;
extern S3 *g_005d2fa0;

int S1::fn_00473f40(S2 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;

    if (p1->f8 <= 0) {
        return 0;
    }
    v0 = 0;
    do {
        v1 = p1->f4;
        v2 = ((int *)v1)[v0];
        v3 = (int)((class CGraphicalObject *)v2)->GetProperties();
        if ((int)((class CDataObject *)v3)->GetByteProperty(0, 0) != 7) {
            if ((int)((class CDataObject *)v3)->GetByteProperty(0, 0) != 5) {
                goto L00473ffa;
            }
            if ((int)((class CDataObject *)v3)->GetByteProperty(0x32, 0) != 0) {
                goto L00473ffa;
            }
        }
        if ((int)((class CDataObject *)v3)->GetByteProperty(0x41, 0) == 0) {
            if ((int)((class CDataObject *)v3)->GetByteProperty(0x43, 0) != 0) {
                goto L00473ffa;
            }
            if ((int)((class CDataObject *)v3)->GetByteProperty(0x16, 0) != 0) {
                goto L00473ffa;
            }
            if ((int)((class CDataObject *)v3)->GetByteProperty(0x18, 0) != 0) {
                goto L00473ffa;
            }
            if ((int)((class CDataObject *)v3)->GetByteProperty(0x1b, 0) != 0) {
                goto L00473ffa;
            }
            if ((int)((class CDataObject *)v3)->GetByteProperty(0x2d, 0) != 0) {
                goto L00473ffa;
            }
            if (g_005d2fa0->vf20(this->f4, v2, 0) != 0) {
                return v2;
            }
        }
L00473ffa:
        v0 = v0 + 1;
    } while (v0 < p1->f8);
    return 0;
}
