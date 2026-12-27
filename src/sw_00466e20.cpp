// 0x00466e20 OPEN flags=/O2 size=190
// OPEN: DIFFERENT size differs: the object's function "?fn_00466e20@S1@@QAEHHH@Z" is 176 bytes, declared 190; DISTANCE order=57 size=14 slots=0 regs_local=7 regs_eval=0 bytes=153
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[192]; S2 *f300; int fn_00466e20(int, int); };
struct S2 { int unk0[200]; S3 *f320; S4 *f324; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
struct S4 { int unk0; S5 *f4; };
struct S5 { S5 *f0; int unk4; int f8; };
extern int g_00541d98;
int __stdcall fn_00527638(int);
int __stdcall fn_0052764a(int, int);

int S1::fn_00466e20(int p1, int p2)
{
    S2 *v0;
    S1 *v1;
    S3 *v2;
    S4 *v3;
    int v4;
    S5 *v5;
    S5 *v7;
    int v8;
    unsigned char v9;
    int v10;

    v0 = this->f300;
    v1 = this;
    v2 = v0->f320;
    if (!v2) {
        return 1;
    }
    if (!v2->fc) {
        return 1;
    }
    v3 = v0->f324;
    v4 = 0;
    v5 = v3->f4;
    while (v5 != 0) {
        v7 = v5->f0;
        v8 = v5->f8;
        v9 = (int)((class CDataObject *)v8)->GetByteProperty(0, 0);
        if (v9 == (int)((class CDataObject *)p1)->GetByteProperty(0, 0)) {
            v10 = fn_0052764a(v8, 0);
            if (v10 == 0) {
                if (fn_0052764a(v8, v10) != 0) {
                    goto L00466ebd;
                }
                fn_00527638(v8);
                v4 = v4 + 1;
            }
        }
L00466ebd:
        v5 = v7;
    }
    return v4;
}
