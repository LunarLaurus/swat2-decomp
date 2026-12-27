// 0x004c6c80 OPEN flags=/O2 size=333
// OPEN: DIFFERENT size differs: the object's function "?fn_004c6c80@S1@@QAEDXZ" is 320 bytes, declared 333; DISTANCE order=49 size=13 slots=0 regs_local=7 regs_eval=5 bytes=250
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGame;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[252]; int f3f0; int f3f4; int f3f8; char fn_004c6c80(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[170]; S3 *f464; int fn_00507390(int); };
struct S3 { S4 *f0; };
struct S4 { int unk0[92]; int f170; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_00524fb0(void);

char S1::fn_004c6c80(void)
{
    S1 *v1;
    int v2;
    S2 *v3;
    int v4;
    int v5;
    unsigned char v7;
    int v8;
    int v9;
    int v11;
    int v12;

    v3 = g_005d2fa0;
    v1 = this;
    if (v3->f1b8) {
        v2 = ((class CGame *)v3)->IsPlayerHost();
        v3 = g_005d2fa0;
    } else {
        v2 = 1;
    }
    if (!v2) {
        goto L004c6dc3;
    }
    v4 = v3->fn_00507390(0xa);
    v5 = (int)((class CGraphicalObject *)this->f3f0)->GetProperties();
    if ((int)((class CDataObject *)v5)->GetByteProperty(0x18, 0) != 1) {
        if ((unsigned char)(int)((class CDataObject *)v5)->GetByteProperty(1, 0) > 0) {
            v7 = 0;
            goto L004c6d03;
        }
    }
    ((class CDataObject *)v4)->SetProperty(3, (unsigned char)1);
    v7 = 1;
L004c6d03:
    v8 = fn_00524fb0();
    if (v8) {
        if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v8)->GetProperties())->GetByteProperty(0, 0) == 1) {
            if (v7 != 0) {
                goto L004c6d3a;
            }
            v9 = g_00541d9c;
            ((class CDataObject *)v4)->SetProperty(0, (unsigned char)1);
            goto L004c6d40;
        }
    }
L004c6d3a:
    v9 = g_00541d9c;
L004c6d40:
    v11 = fn_00524fb0();
    if (v11) {
        if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v11)->GetProperties())->GetByteProperty(0, 0) != 1) {
            goto L004c6d6b;
        }
        ((int (__stdcall *)(int, int))v9)(1, 1);
    }
L004c6d6b:
    v12 = fn_00524fb0();
    if (!v12) {
        goto L004c6d96;
    }
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v12)->GetProperties())->GetByteProperty(0, 0) == 1) {
        ((int (__stdcall *)(int, int))v9)(2, 1);
    }
L004c6d96:
    if (g_005d2fa0->f464->f0->f170 == 0) {
        if ((int)((class CDataObject *)v5)->GetByteProperty(0x18, 0) != 0) {
            goto L004c6dc3;
        }
        ((int (__stdcall *)(int, int))v9)(0, 1);
    }
L004c6dc3:
    return 1;
}
