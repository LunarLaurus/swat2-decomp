// 0x004f7050 OPEN flags=/O2 /GX size=141
// OPEN: DIFFERENT size differs: the object's function "?fn_004f7050@S1@@QAEXXZ" is 176 bytes, declared 141 (if the 35 extra bytes are the file's own static init and exit code, declare behind=35 on the header line); DISTANCE order=39 size=35 slots=0 regs_local=12 regs_eval=3 bytes=118
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; int unk28; int unk2c; S3 *f30; void fn_004f7050(void); };
struct S2 { int unk0[109]; S3 *f1b4; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int fn_00523cd0(int, int, int, int, int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
extern int g_00541d94;
int fn_00401000(S4 *, int, int);
S5 *fn_00401970(int, S2 *, S4 *);

void S1::fn_004f7050(void)
{
    S2 *v0;
    S3 *v1;
    int v2;
    S3 *v3;
    int v4;
    S4 *v5;
    S5 *v7;

    v0 = this->fc;
    v1 = v0->f1b4;
    this->f30 = v1;
    if (v1->f8 <= 0) {
        goto L004f70d8;
    }
    v2 = 0;
    do {
        (int)((class CGraphicalObject *)((int *)this->f30->f4)[v2])->GetProperties();
        v3 = this->f30;
        v4 = v3->f4;
        v5 = (S4 *)((int *)v4)[v2];
        if (fn_00401000(v5, 0x21, 0) != 0) {
            goto L004f70a4;
        }
        v2 = v2 + 1;
    } while (v2 < this->f30->f8);
    return;
L004f70a4:
    v7 = fn_00401970(0xb, this->fc, v5);
    if (!v7) {
        goto L004f70d8;
    }
    v5->fn_00523cd0(v7->f10, v7->f14, 1, 0, 0x7e, 1);
    this->f24 = v5;
    this->f4 = 1;
L004f70d8:
    ;
}
