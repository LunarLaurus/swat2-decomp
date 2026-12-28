// 0x0041f4a0 OPEN flags=/O2 /GX size=167
// OPEN: DIFFERENT size differs: the object's function "?fn_0041f4a0@S2@@QAEHPAUS3@@@Z" is 192 bytes, declared 167 (if the 25 extra bytes are the file's own static init and exit code, declare behind=25 on the header line); DISTANCE order=36 size=25 slots=2 regs_local=14 regs_eval=5 bytes=140
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeDirection(int); };
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int f14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; int f34; int f38; int fn_0041f4a0(S3 *); };
struct S3 { int f0; };
struct S4 { int fn_00479e20(int); int fn_00479e80(int, int); };
extern int g_00541c20;
extern int g_00541ce4;

int S2::fn_0041f4a0(S3 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S1 *v9;
    int v10;

    if (p1->f0) {
        do {
            v0 = this->f34;
            if (this->f38 == v0) {
                break;
            }
            v1 = this->f30;
            v2 = v1 + v0;
            v3 = v2 ^ (v2 >> 0x1f);
            v4 = v3 - (v2 >> 0x1f);
            v5 = v4 & 7;
            v6 = v5 ^ (v2 >> 0x1f);
            v7 = v6 - (v2 >> 0x1f);
            this->f34 = v7;
            ((class CGraphicalObject *)this->f8)->ChangeDirection(v7);
            this->f8->fn_00479e20(this->f34);
            this->f1c += this->f20;
            p1->f0 -= 1;
        } while (p1->f0 != 0);
    }
    v8 = p1->f0--;
    if (!v8) {
        return v8;
    }
    v9 = (S1 *)((int)this + 0x3c);
    do {
        v10 = ((int (*)(S1 *))g_00541ce4)(v9);
        this->f8->fn_00479e80(v9->f0, v9->f4);
        this->f14 = !v10;
        this->f1c += this->f20;
        v8 = p1->f0--;
    } while (v8 != 0);
    return v8;
}
