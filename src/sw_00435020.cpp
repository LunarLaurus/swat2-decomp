// 0x00435020 OPEN flags=/O2 /GX size=483
// OPEN: DIFFERENT size differs: the object's function "?fn_00435020@S1@@QAEDXZ" is 352 bytes, declared 483; DISTANCE order=164 size=131 slots=0 regs_local=5 regs_eval=0 bytes=281
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; int unkc; S2 *f10; int f14; int f18; int unk1c; S2 *f20; unsigned char f24; char fn_00435020(void); S2 *fn_00435210(void); };
struct S2 { int fn_00525000(void); };
struct S3 { int fn_00426900(S2 *, S2 *, int); int fn_00434410(S1 *, S2 *); S2 *fn_0043f260(S1 *, int, int); };
extern int g_00541d94;
int fn_00519780(void);
S3 *fn_005272b0(int);

char S1::fn_00435020(void)
{
    int v0;
    S2 *v1;
    S2 *v3;
    int v4;
    unsigned char v5;
    int v7;
    S2 *v8;
    S3 *v10;
    int v11;
    S3 *v12;
    int v14;
    S2 *v16;

    v0 = 0;
    v1 = this->f20;
    if (v1 != this->f8) {
        if (v1 != 0) {
            goto L0043509e;
        }
        v3 = this->fn_00435210();
        this->f20 = v3;
        if (v3 != 0) {
            goto L0043509e;
        }
        this->f18 = 1;
        this->f14 = 1;
        return (char)(int)v3;
    }
    this->f14 = 1;
    this->f18 = 1;
    return (char)(int)v1;
L0043509e:
    v4 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    if (!this->f8->fn_00525000()) {
        v7 = (int)((class CGraphicalObject *)this->f20)->GetProperties();
        if (!v7) {
            goto L0043513b;
        }
        if (this->f24 != 0) {
            goto L0043513b;
        }
        v8 = (S2 *)(int)((class CDataObject *)v7)->GetByteProperty(0x46, 0);
        if (!(char)(int)v8) {
            ((class CDataObject *)v7)->SetProperty(0x46, (unsigned char)1);
            this->f24 = 1;
L0043513b:
            ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x19, (unsigned char)1);
            v10 = fn_005272b0(0x18);
            v11 = 0;
            if (!v10) {
                v16 = 0;
L004351ed:
                this->f10 = v16;
                return (char)(int)v16;
            }
            v12 = fn_005272b0(0x1c);
            v0 = 1;
            v11 = 1;
            if (!v12) {
                v14 = 0;
L00435195:
                v11 = 0;
                v12 = fn_005272b0(0x3c);
                v0 = 3;
                if (!v12) {
                    v11 = 0;
                    v16 = v10->fn_0043f260(this, 0, v14);
                    goto L004351ed;
                }
                v11 = 0;
                v16 = v10->fn_0043f260(this, v12->fn_00426900(this->f8, this->f20, 0x20), v14);
                goto L004351ed;
            }
            v14 = v12->fn_00434410(this, this->f20);
            goto L00435195;
        }
        this->f14 = 1;
        this->f18 = 1;
        return (char)(int)v8;
    }
    v5 = (int)((class CDataObject *)v4)->GetByteProperty(0, 0);
    if (v5 != 1) {
        goto L004350d4;
    }
    v5 = (char)fn_00519780();
L004350d4:
    this->f18 = 1;
    this->f14 = 1;
    return v5;
}
