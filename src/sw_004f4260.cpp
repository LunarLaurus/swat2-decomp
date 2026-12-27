// 0x004f4260 OPEN flags=/O2 size=264
// OPEN: DIFFERENT size differs: the object's function "?fn_004f4260@S1@@QAEPAUS2@@XZ" is 272 bytes, declared 264 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=74 size=8 slots=0 regs_local=1 regs_eval=1 bytes=101
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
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
struct S1 { int unk0; int f4; int unk8; S7 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S2 *f30; S2 *fn_004f4260(void); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int fn_005240e0(int, int); int fn_005249f0(int, int); int fn_00524b00(int); int fn_00524c40(int, int, int); };
struct S4 { int unk0[17]; int f44; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S6 { int unk0[87]; S8 *f15c; };
struct S7 { int unk0[108]; S2 *f1b0; };
struct S8 { int unk0[64]; int f100; int f104; };
extern int g_00541d94;
extern S6 *g_005d2fa0;
S5 *fn_00401970(int, S7 *, S3 *);
int fn_00402880(S2 *, int);

S2 *S1::fn_004f4260(void)
{
    S2 *v0;
    int v2;
    int v3;
    S3 *v4;
    S4 *v5;
    int v6;
    int v7;
    S5 *v8;
    S2 *v9;
    S2 *v11;

    if (this->f30 != this->fc->f1b0) {
        g_005d2fa0->f15c->f104 = 0;
L004f42a2:
        v0 = this->f30;
        if (v0->f8 <= 0) {
            v11 = v0;
            return v11;
        }
        v2 = 0;
L004f42b8:
        v3 = v0->f4;
        v4 = (S3 *)((int *)v3)[v2];
        v5 = (S4 *)(int)((class CGraphicalObject *)v4)->GetProperties();
        v6 = v5->f44;
        if ((unsigned int)(v6 - 1) > 4) {
            goto L004f4342;
        }
        switch (v6) {
        case 1:
            goto L004f42d2;
        case 2:
            v7 = fn_00402880(this->f30, 1);
            if (v7) {
                v4->fn_005240e0(v7, 0x99);
                goto L004f4342;
                case 3:
                case 5:
                v4->fn_005249f0(0x1388, 0x99);
                goto L004f4342;
                case 4:
                v4->fn_00524b00(0x99);
            }
L004f4342:
            v9 = this->f30;
            v2 = v2 + 1;
            if (v2 < v9->f8) {
                v0 = v9;
                goto L004f42b8;
            }
            v11 = v9;
            return v11;
        }
L004f42d2:
        v8 = fn_00401970(0x1a, this->fc, v4);
        if (!v8) {
            goto L004f4342;
        }
        v4->fn_00524c40(v8->f10, v8->f14, 0x99);
        this->f4 = 1;
        goto L004f4342;
    }
    g_005d2fa0->f15c->f100 = 0;
    goto L004f42a2;
}
