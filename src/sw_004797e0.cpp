// 0x004797e0 OPEN flags=/O2 size=565
// OPEN: DIFFERENT size differs: the object's function "?fn_004797e0@S2@@QAEPAU1@PAUS3@@@Z" is 464 bytes, declared 565; DISTANCE order=68 size=101 slots=0 regs_local=12 regs_eval=13 bytes=387
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CMap;
class __declspec(dllimport) CMap { public: unsigned int GetXSize(void); unsigned int GetYSize(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[85]; S4 *f154; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4[10]; int f2c; int unk30[16]; int f70; int unk74[42]; int f11c; int unk120; int unk124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; S3 *f140; int unk144; int unk148; int unk14c; unsigned char f150; char unk151; short unk152; int f154; int unk158; int f15c; int f160; int f164; int f168; int f16c; int f170; int f174; int f178; int f17c; int f180; int f184; int f188; int f18c; int f190; int f194; int f198; S5 *f19c; int f1a0; S2 *fn_004797e0(S3 *); int fn_005252d0(void); };
struct S3 { int f0; S5 *fn_00479760(void); int fn_0048a640(void); int fn_00515f60(S5 *, S3 *, int); int fn_005277a0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[11]; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; };
struct S5 { int fn_00442860(int, int); };
struct S6 { int f0; };
extern S6 *g_00541c28;
extern int g_00541cfc;
extern int g_00542fc8;
extern int g_005498d0;
S3 *fn_005272b0(int);
int __stdcall fn_005277d6(S3 *);

S2 *S2::fn_004797e0(S3 *p1)
{
    S1 *v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;
    S3 *v8;
    int v9;
    S3 *v10;
    S5 *v11;
    S3 *v12;
    int v13;

    this->fn_005252d0();
    this->f0 = (int)&g_005498d0;
    fn_005277d6(p1);
    this->f70 = 0;
    this->f150 = 0;
    this->f11c = 0;
    this->f154 = g_00541c28->f0;
    v0 = ((S1 * (*)(void))g_00541cfc)();
    v1 = v0->f154;
    v2 = v1->f44;
    v3 = (int)((class CMap *)v1->f2c)->GetXSize();
    v4 = v1->f48;
    v5 = (int)((class CMap *)v1->f2c)->GetYSize();
    this->f194 = v3 * v2 / 3;
    this->f16c = v3 * v2 / 3;
    this->f18c = v3 * v2 / 3 + v3 * v2 / 3;
    this->f188 = v5 * v4 / 3;
    this->f198 = v5 * v4 / 4;
    this->f190 = v5 * v4 / 4;
    this->f164 = v3 * v2 / 4;
    this->f15c = v3 * v2 / 4;
    this->f160 = v5 * v4 / 3;
    this->f180 = v5 * v4 / 3 * 2;
    this->f168 = v5 * v4 / 3 * 2;
    this->f178 = v5 * v4 / 4 * 3;
    this->f170 = v5 * v4 / 4 * 3;
    this->f184 = v3 * v2 / 4 * 3;
    this->f17c = v3 * v2 / 4 * 3;
    this->f174 = v3 * v2 / 3 + v3 * v2 / 3;
    v6 = fn_005272b0(0x1c);
    p1 = v6;
    if (v6) {
        v6->fn_005277a0(0xa);
        v6->f0 = (int)&g_00542fc8;
    } else {
        v6 = 0;
    }
    v8 = fn_005272b0(8);
    p1 = v8;
    if (v8) {
        v9 = v8->fn_0048a640();
    } else {
        v9 = 0;
    }
    v10 = fn_005272b0(0x11c);
    p1 = v10;
    if (v10) {
        v11 = v10->fn_00479760();
    } else {
        v11 = 0;
    }
    this->f19c = v11;
    if (v11) {
        v12 = fn_005272b0(0x28);
        p1 = v12;
        if (v12) {
            v13 = v12->fn_00515f60(this->f19c, v6, v9);
        } else {
            v13 = 0;
        }
        this->f19c->fn_00442860(v13, 1);
    }
    this->f140 = fn_005272b0(0xc);
    this->f2c = 0x64;
    this->f1a0 = 0xaa;
    return this;
}
