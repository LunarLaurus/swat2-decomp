// 0x004f71d0 OPEN flags=/O2 /GX size=180
// OPEN: DIFFERENT size differs: the object's function "?fn_004f71d0@S1@@QAEXXZ" is 224 bytes, declared 180 (if the 44 extra bytes are the file's own static init and exit code, declare behind=44 on the header line); DISTANCE order=42 size=44 slots=0 regs_local=13 regs_eval=10 bytes=146
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S5 *f24; int unk28; int f2c; S3 *f30; void fn_004f71d0(void); };
struct S2 { int unk0[109]; S3 *f1b4; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int fn_00521c20(int); };
struct S5 { int fn_00524710(int, int, int, int); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S7 { int unk0[87]; S8 *f15c; };
struct S8 { int unk0[55]; int fdc; };
extern S7 *g_005d2fa0;
int fn_00401000(S5 *, int, int);
S6 *fn_00401970(int, S2 *, S5 *);

void S1::fn_004f71d0(void)
{
    S2 *v0;
    S3 *v1;
    int v2;
    S4 *v3;
    S3 *v4;
    int v5;
    S5 *v6;
    S6 *v8;
    int v9;
    int v10;

    v0 = this->fc;
    v1 = v0->f1b4;
    this->f30 = v1;
    if (v1->f8 <= 0) {
        goto L004f727f;
    }
    v2 = 0;
    do {
        v3 = (S4 *)(int)((class CGraphicalObject *)((int *)this->f30->f4)[v2])->GetProperties();
        v4 = this->f30;
        v5 = v4->f4;
        v6 = (S5 *)((int *)v5)[v2];
        if (fn_00401000(v6, 0x1d, 0) != 0) {
            goto L004f7228;
        }
        v2 = v2 + 1;
    } while (v2 < this->f30->f8);
    return;
L004f7228:
    g_005d2fa0->f15c->fdc = 0;
    v8 = fn_00401970(0xb, this->fc, v6);
    if (!v8) {
        goto L004f727f;
    }
    v9 = v8->f14;
    v10 = v8->f10;
    v6->fn_00524710(v3->fn_00521c20(0x1d), v10, v9, 0x99);
    this->f24 = v6;
    this->f4 = 1;
    this->f2c = 0x1d;
L004f727f:
    ;
}
