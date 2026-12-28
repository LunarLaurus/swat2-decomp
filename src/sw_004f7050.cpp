// 0x004f7050 OPEN flags=/O2 size=141
// OPEN: DIFFERENT size differs: the object's function "?fn_004f7050@S1@@QAEPAUS2@@XZ" is 160 bytes, declared 141 (if the 19 extra bytes are the file's own static init and exit code, declare behind=19 on the header line); DISTANCE order=29 size=19 slots=0 regs_local=3 regs_eval=10 bytes=76
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; int unk28; int unk2c; S2 *f30; S2 *fn_004f7050(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; int unkc; int f10; int f14; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[109]; S2 *f1b4; };
struct S4 { S2 *fn_00523cd0(int, int, int, int, int, int); };
extern int g_00541d94;
S2 *fn_00401000(S4 *, char, int);
S2 *fn_00401970(int, S3 *, S4 *);

S2 *S1::fn_004f7050(void)
{
    S3 *v0;
    S2 *v1;
    int v2;
    int v4;
    S4 *v5;
    S2 *v6;

    v0 = this->fc;
    v1 = v0->f1b4;
    this->f30 = v0->f1b4;
    if (v1->f8 <= 0) {
        v1 = v1;
        goto out;
    }
    while (1) {
        (int)((class CGraphicalObject *)*((int *)this->f30->f4 + v2))->GetProperties();
        v5 = (S4 *)((int *)(v4 = this->f30->f4))[v2];
        if ((v6 = fn_00401000(v5, 0x21, 0)) != 0) {
            v1 = fn_00401970(0xb, this->fc, v5);
            if (!v1) {
                goto out;
            }
            v1 = v5->fn_00523cd0(v1->f10, v1->f14, 1, 0, 0x7e, 1);
            this->f24 = v5;
            this->f4 = 1;
            goto out;
        } else if (++v2 >= this->f30->f8) {
            break;
        }
    }
    v1 = v6;
out:
    return v1;
}
