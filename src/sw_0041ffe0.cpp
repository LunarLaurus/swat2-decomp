// 0x0041ffe0 OPEN flags=/O2 /GX size=122
// OPEN: DIFFERENT size differs: the object's function "?fn_0041ffe0@S1@@QAEXXZ" is 144 bytes, declared 122 (if the 22 extra bytes are the file's own static init and exit code, declare behind=22 on the header line); DISTANCE order=18 size=22 slots=0 regs_local=8 regs_eval=0 bytes=96
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S2 *fc; int unk10; int unk14; int f18; int f1c; void fn_0041ffe0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d98;
extern S3 *g_005d2fe0;

void S1::fn_0041ffe0(void)
{
    S2 *v0;
    int v1;
    unsigned char v2;

    v0 = this->fc;
    if (v0) {
        v0->vf7();
    }
    v1 = (int)((class CDataObject *)this->f18)->GetByteProperty(0x52, 0);
    (int)((class CDataObject *)this->f18)->GetByteProperty(0x51, 0);
    if (this->f1c != (v1 & 0xff)) {
        v2 = (int)((class CDataObject *)this->f18)->GetByteProperty(0x52, 0);
        if (v2 != (int)((class CDataObject *)this->f18)->GetByteProperty(0x51, 0)) {
            goto L00420056;
        }
        g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2b01, 1, 0, 1, 0);
        this->vf9();
    }
L00420056:
    ;
}
