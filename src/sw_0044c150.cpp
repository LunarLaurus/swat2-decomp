// 0x0044c150 OPEN flags=/O2 size=106
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c150@S1@@QAEPAU1@XZ" is 112 bytes, declared 106 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=19 size=6 slots=0 regs_local=13 regs_eval=0 bytes=70
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[30]; S5 *f78; S1 *fn_0044c150(void); };
struct S2 { int unk0[130]; S3 *f208; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int fn_005226c0(int, int); };
struct S5 { int fn_00407b70(int); };
extern int g_00541d94;
extern int g_00541d98;
extern S2 *g_005d2fa0;
int fn_005278b4(void);

S1 *S1::fn_0044c150(void)
{
    S2 *v0;
    S3 *v1;
    S3 *v3;
    S4 *v4;

    this->f78->fn_00407b70(0);
    v0 = g_005d2fa0;
    v1 = v0->f208;
    if (v1) {
        for (;;) {
            v3 = v1->f0;
            v4 = v1->f8;
            if ((unsigned char)(int)((class CDataObject *)(int)((class CGraphicalObject *)v4)->GetProperties())->GetByteProperty(1, 0) > 60) {
                v4->fn_005226c0(0, 0xd1);
            }
            if (v3 == 0) {
                break;
            }
            v1 = v3;
        }
    }
    fn_005278b4();
    return this;
}
