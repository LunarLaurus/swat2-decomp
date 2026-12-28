// 0x0044c590 OPEN flags=/O2 size=155
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c590@S2@@QAEHXZ" is 144 bytes, declared 155; DISTANCE order=36 size=11 slots=2 regs_local=9 regs_eval=0 bytes=100
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { char fn_00448ef0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[30]; S6 *f78; int unk7c; int unk80; int unk84; int f88; int fn_0044c590(void); int fn_0044d140(S4 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int fn_00524660(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[130]; S3 *f208; };
struct S6 { int fn_00407b70(int); };
extern S5 *g_005d2fa0;
int fn_005278b4(void);

int S2::fn_0044c590(void)
{
    S3 *v1;
    S3 *v0;
    S4 *v2;
    int v3;

    this->f78->fn_00407b70(0);
    if (!g_005d2fa0->f208) {
        v3 = 1;
        goto L0044c61f;
    }
    v0 = g_005d2fa0->f208;
L0044c5b6:
    if (!(v2 = v0->f8)) {
        v3 = 1;
        goto L0044c61a;
    }
    if ((unsigned char)(int)((class CDataObject *)((class CGraphicalObject *)v2)->GetProperties())->GetByteProperty(1, 0) <= 60) {
        v3 = 1;
        goto L0044c61a;
    }
    v1 = v0->f0;
    if (((S1 *)((int *)this)[this->f88 + 42])->fn_00448ef0(0x99)) {
        v2->fn_00524660(0xe9, 1 & 0xff);
        v3 = 0;
        goto L0044c61a;
    }
    this->fn_0044d140(v2, 0xb);
    v3 = 1;
L0044c61a:
    if (v1 != 0) {
        v0 = v0->f0;
        goto L0044c5b6;
    }
L0044c61f:
    return fn_005278b4();
}
