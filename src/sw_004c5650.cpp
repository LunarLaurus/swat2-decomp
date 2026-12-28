// 0x004c5650 OPEN flags=/O2 size=268
// OPEN: DIFFERENT size differs: the object's function "?fn_004c5650@@YGXPAUS1@@PAUS2@@@Z" is 240 bytes, declared 268; DISTANCE order=41 size=28 slots=0 regs_local=1 regs_eval=0 bytes=174
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; S4 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { S4 *f0; int unk4; unsigned int f8; };
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;

void __stdcall fn_004c5650(S1 *p1, S2 *p2)
{
    int v0;
    int v1;
    S3 *v2;
    S4 *v5;
    int v6;
    unsigned char v7;

    v0 = 0;
    v1 = 0;
    v2 = (S3 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    v5 = v2->f4;
    if (!v5) {
        goto L004c571e;
    }
L004c5686:
    v5 = v5->f0;
    v6 = (int)((class CGraphicalObject *)v5->f8)->GetProperties();
    if (!v6) {
        goto L004c5714;
    }
    v7 = (int)((class CDataObject *)v6)->GetByteProperty(0, 0);
    if (!v7 || (v7 == 2)) {
        goto L004c56b5;
    }
    if (v7 == 1) {
        goto L004c56b5;
    }
    if (v7 == 7) {
        goto L004c56b5;
    }
    if (v7 == 5) {
        goto L004c56b5;
    }
    if (v7 != 6) {
        goto L004c5714;
    }
L004c56b5:
    if ((int)((class CDataObject *)v6)->GetByteProperty(0x43, 0) != 0) {
        goto L004c5714;
    }
    if (((int)((class CDataObject *)v6)->GetByteProperty(0x16, 0) != 0) || ((int)((class CDataObject *)v6)->GetByteProperty(0x18, 0) != 0)) {
        goto L004c5714;
    }
    if (((int)((class CDataObject *)v6)->GetByteProperty(0x40, 0) != 0) || ((int)((class CDataObject *)v6)->GetByteProperty(0x41, 0) != 0)) {
        goto L004c5714;
    }
    switch ((int)((class CDataObject *)v6)->GetByteProperty(0, 0) & 0xff) {
    case 0:
        break;
    case 1:
    case 2:
        goto L004c5710;
    default:
        goto L004c5714;
    }
    v0 += 1;
    goto L004c5714;
L004c5710:
    v1 += 1;
L004c5714:
    if (v5 != 0) {
        goto L004c5686;
    }
L004c571e:
    p1->f0 = v1;
    p2->f0 = v0;
}
