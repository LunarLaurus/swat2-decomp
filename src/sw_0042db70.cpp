// 0x0042db70 OPEN flags=/O2 /GX size=246
// OPEN: DIFFERENT size differs: the object's function "?fn_0042db70@S1@@QAEDPAUS2@@@Z" is 224 bytes, declared 246; DISTANCE order=31 size=22 slots=0 regs_local=2 regs_eval=2 bytes=177
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; char fn_0042db70(S2 *); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00574d14;
int fn_0042df30(int, S2 *);
S2 *fn_005272b0(int);

char S1::fn_0042db70(S2 *p1)
{
    int v0;
    int v1;
    unsigned char v2;
    int v3;
    int v4;
    S2 *v5;
    S3 *v6;
    int v8;

    v0 = (int)((class CGraphicalObject *)this->f14)->GetProperties();
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    if ((v1 & 0xff) != 7) {
        if ((v1 & 0xff) != 5) {
            v2 = (char)(v1 & 0xff);
            v8 = -1;
            goto L0042dc51;
        }
    }
    v2 = (int)((class CDataObject *)v0)->GetByteProperty(0x3d, 0);
    if (v2 != 0) {
        v8 = -1;
    } else {
        ((class CDataObject *)v0)->SetProperty(0x3d, (unsigned char)1);
        v3 = (int)((class CDataObject *)v0)->GetByteProperty(0x1d, 0);
        if (((v3 & 0xff) + 1) <= 5) {
            v4 = (v3 & 0xff) + 1;
        } else {
            v4 = 5;
        }
        ((class CDataObject *)v0)->SetProperty(0x1d, (unsigned char)v4);
        fn_0042df30(this->f4, p1);
        v5 = fn_005272b0(0x80);
        p1 = v5;
        if (v5) {
            v6 = v5->fn_00407530((int)&g_00574d14, 0, 1, 0, 0, 0, 0, 1);
        } else {
            v6 = 0;
        }
        v2 = (char)v6->fn_00407b70(1);
        v8 = -1;
    }
L0042dc51:
    return v2;
}
