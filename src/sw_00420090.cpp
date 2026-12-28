// 0x00420090 OPEN flags=/O2 size=207
// OPEN: DIFFERENT size differs: the object's function "?fn_00420090@S1@@QAEHXZ" is 144 bytes, declared 207; DISTANCE order=14 size=63 slots=0 regs_local=1 regs_eval=0 bytes=119
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; S2 *f8; S5 *fc; int unk10; int unk14; int f18; int fn_00420090(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int fn_00479ae0(int, S6 *, S8 *, S7 *); };
struct S4 { S5 *fn_0041f6a0(int, int); int fn_004202e0(S3 *, int, int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int fn_0043c1a0(int); };
struct S6 { int f0; };
struct S7 { int f0; S4 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int unk0; int unk4; int f8; int unkc; int unk10; };
S4 *fn_005272b0(int);

int S1::fn_00420090(void)
{
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;
    S6 loc32;
    S7 loc28;
    S8 loc20;

    v1 = this->f8->f8;
    v1->fn_00479ae0(0, &loc32, &loc20, &loc28);
    v2 = fn_005272b0(0x3c);
    loc28.f4 = v2;
    v3 = v2 ? v2->fn_0041f6a0(this->f4, this->f18) : 0;
    this->fc = v3;
    v4 = fn_005272b0(0x34);
    loc28.f4 = v4;
    this->fc->fn_0043c1a0(v4 ? v4->fn_004202e0(v1, 0, loc28.f0 - 1, loc32.f0) : 0);
    return this->fc->vf5();
}
