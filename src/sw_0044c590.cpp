// 0x0044c590 OPEN flags=/O2 size=155
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c590@S2@@QAEHXZ" is 144 bytes, declared 155; DISTANCE order=49 size=11 slots=2 regs_local=13 regs_eval=0 bytes=98
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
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
struct S2 { int unk0[30]; S6 *f78; int unk7c; int unk80; int unk84; int f88; int fn_0044c590(void); int fn_0044d140(S5 *, int); };
struct S3 { int unk0[130]; S4 *f208; };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int fn_00524660(int, int); };
struct S6 { int fn_00407b70(int); };
extern S3 *g_005d2fa0;
int fn_005278b4(void);

int S2::fn_0044c590(void)
{
    S3 *v0;
    S4 *v1;
    S4 *v3;
    S5 *v4;
    int v5;

    this->f78->fn_00407b70(0);
    v0 = g_005d2fa0;
    v1 = v0->f208;
    if (!v1) {
        v5 = 1;
        return fn_005278b4();
    }
L0044c5b6:
    v3 = v1->f0;
    v4 = v1->f8;
    if (!v4) {
        v5 = 1;
        goto L0044c61a;
    }
    if ((unsigned char)(int)((class CDataObject *)(int)((class CGraphicalObject *)v4)->GetProperties())->GetByteProperty(1, 0) <= 60) {
        v5 = 1;
        goto L0044c61a;
    }
    if (!((S1 *)((int *)this)[this->f88 + 42])->fn_00448ef0(0x99)) {
        this->fn_0044d140(v4, 0xb);
        v5 = 1;
L0044c61a:
        if (v3 != 0) {
            v1 = v3;
            goto L0044c5b6;
        }
        return fn_005278b4();
    }
    v4->fn_00524660(0xe9, 1 & 0xff);
    v5 = 0;
    goto L0044c61a;
}
