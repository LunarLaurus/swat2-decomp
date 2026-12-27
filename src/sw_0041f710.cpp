// 0x0041f710 OPEN flags=/O2 size=113
// OPEN: DIFFERENT size differs: the object's function "?fn_0041f710@S1@@QAEHPAUS2@@@Z" is 128 bytes, declared 113 (if the 15 extra bytes are the file's own static init and exit code, declare behind=15 on the header line); DISTANCE order=16 size=15 slots=0 regs_local=0 regs_eval=4 bytes=70
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeDirection(int); };
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int f14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; int unk34; int f38; int fn_0041f710(S2 *); };
struct S2 { int f0; };
struct S3 { int unk0[28]; int f70; int fn_00479e20(int); };
extern int g_00541c20;

int S1::fn_0041f710(S2 *p1)
{
    S3 *v0;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v12;

    v0 = this->f8;
    v4 = v0->f70;
    v12 = p1->f0--;
    while (v12 != 0) {
        if (this->f38 == v4) {
            goto L0041f773;
        }
        v5 = this->f30;
        v6 = v5 + v4;
        v7 = v6 ^ (v6 >> 0x1f);
        v8 = v7 - (v6 >> 0x1f);
        v9 = v8 & 7;
        v10 = v9 ^ (v6 >> 0x1f);
        v4 = v10 - (v6 >> 0x1f);
        ((class CGraphicalObject *)this->f8)->ChangeDirection(v4);
        this->f8->fn_00479e20(v4);
        this->f1c += this->f20;
        v12 = p1->f0--;
    }
    if (this->f38 != v4) {
        return v12;
    }
L0041f773:
    this->f14 = 1;
    return v12;
}
