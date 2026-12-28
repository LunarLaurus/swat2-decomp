// 0x00470110 OPEN flags=/O2 /GX size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_00470110@S1@@QAEXPAUS2@@@Z" is 144 bytes, declared 153; DISTANCE order=6 size=9 slots=0 regs_local=0 regs_eval=0 bytes=81
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { void fn_00470110(S2 *); int fn_00525000(void); };
struct S2 { virtual int vf0(int); int f4; int unk8; int fc; int f10; };
struct S3 { int fn_00523b70(int, int, int); };
int fn_004a93a0(int, int, int);
S3 *fn_00524fb0(void);

void S1::fn_00470110(S2 *p1)
{
    int v0;
    int v1;
    int v2;

    if (fn_00524fb0()) {
        switch (p1->f4) {
        case 0x12:
            break;
        case 0x11:
            if (p1) {
                p1->vf0(1);
            }
            return;
        default:
            goto L0047016d;
        }
        v0 = p1->f10;
        v1 = p1->fc;
        fn_00524fb0()->fn_00523b70(v1, v0, 0xd1);
        if (!p1) {
            return;
        }
        p1->vf0(1);
        return;
    }
L0047016d:
    if (this->fn_00525000()) {
        v2 = this->fn_00525000();
        (int)((class CGraphicalObject *)v2)->GetProperties();
        if (p1->f4 != 0xa) {
            goto L0047019f;
        }
        fn_004a93a0(v2, 0, 0xd1);
    }
L0047019f:
    ;
}
