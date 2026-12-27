// 0x0040c9b0 OPEN flags=/O2 size=92
// OPEN: DIFFERENT size differs: the object's function "?fn_0040c9b0@S1@@QAEPAU1@XZ" is 96 bytes, declared 92 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=12 size=4 slots=0 regs_local=0 regs_eval=0 bytes=26
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S4 *f8; int unkc; int unk10; S5 *f14; int f18; int f1c; S1 *fn_0040c9b0(void); };
struct S2 { int fn_0045a830(int, int); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int f0; };
extern S2 *g_005d23e8;
extern S3 *g_005d2fe0;

S1 *S1::fn_0040c9b0(void)
{
    int v0;
    int v1;
    int v2;

    v0 = (int)((class CGraphicalObject *)this->f8->f1c)->GetProperties();
    if (this->f1c) {
        if (!this) {
            v1 = 0;
L0040c9d4:
            v2 = g_005d23e8->fn_0045a830(v1, 1);
            this->f18 = v2;
            g_005d2fe0->fn_00512a40(v0, this->f1c, 1, v2, 0, 0);
            return this;
        }
        v1 = (int)this + 0x14;
        goto L0040c9d4;
    }
    ((int (__stdcall *)(int))this->f14->f0)(0);
    return this;
}
