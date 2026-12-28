// 0x00411f30 OPEN flags=/O2 /GX size=237
// OPEN: DIFFERENT size differs: the object's function "?fn_00411f30@S1@@QAEHXZ" is 176 bytes, declared 237; DISTANCE order=16 size=61 slots=0 regs_local=3 regs_eval=0 bytes=116
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S3 *f8; int unkc; S2 *f10; int fn_00411f30(void); };
struct S2 { int f0; int fn_0043f0a0(S1 *); };
struct S3 { S3 *fn_00525000(void); };
extern int g_00541d94;
extern int g_005427f0;
int fn_00405440(S3 *);
int fn_00405510(S3 *);
int fn_004a95d0(S3 *, S3 *, int);
int fn_00524fb0(void);
S2 *fn_005272b0(int);

int S1::fn_00411f30(void)
{
    S2 *v0;
    S3 *v2;
    S3 *v3;
    S3 *v4;
    int v5;

    v0 = fn_005272b0(0x14);
    if (!v0) {
        v0 = 0;
L00411f79:
        this->f10 = v0;
        v2 = this->f8;
        (int)((class CGraphicalObject *)v2)->GetProperties();
        if (v2->fn_00525000()) {
            v3 = v2->fn_00525000();
            fn_00405440(v2);
            fn_004a95d0(v3, v2, 1);
            if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v3)->GetProperties())->GetByteProperty(0, 0) != 3) {
                goto L00411ff7;
            }
            if (!v3->fn_00525000()) {
                goto L00411ff7;
            }
            v4 = v3->fn_00525000();
            fn_00405440(v3);
            fn_004a95d0(v4, v3, 1);
        }
L00411ff7:
        v5 = fn_00524fb0();
        if (!v5) {
        } else {
            v5 = fn_00405510(v2);
        }
        return v5;
    }
    v0->fn_0043f0a0(this);
    v0->f0 = (int)&g_005427f0;
    goto L00411f79;
}
