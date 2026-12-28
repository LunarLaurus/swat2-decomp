// 0x0044c360 OPEN flags=/O2 size=137
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c360@S2@@QAEXXZ" is 144 bytes, declared 137 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=13 size=7 slots=0 regs_local=1 regs_eval=0 bytes=71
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
struct S2 { int unk0[30]; S6 *f78; int unk7c; int unk80; int unk84; int f88; void fn_0044c360(void); int fn_0044d140(S4 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int fn_00524a80(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[130]; S3 *f208; };
struct S6 { int fn_00407b70(int); };
extern int g_00541d98;
extern S5 *g_005d2fa0;
int fn_005278b4(void);

void S2::fn_0044c360(void)
{
    S3 *v0;
    S4 *v2;

    this->f78->fn_00407b70(0);
    if (!g_005d2fa0->f208) {
        goto L0044c3df;
    }
    v0 = g_005d2fa0->f208;
    do {
        v2 = (v0 = v0->f0)->f8;
        if (v2 && ((int)((class CDataObject *)(int)((class CGraphicalObject *)v2)->GetProperties())->GetByteProperty(1, 0) > 60)) {
            ((S1 *)((int *)this)[this->f88 + 42])->fn_00448ef0(0x99) ? v2->fn_00524a80(0, 0xd1) : this->fn_0044d140(v2, 0xa);
        }
    } while (v0 != 0);
L0044c3df:
    fn_005278b4();
}
