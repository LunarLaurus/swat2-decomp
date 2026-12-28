// 0x0043ee80 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_0043ee80@S3@@QAEXPAUS4@@@Z" is 240 bytes, declared 250; DISTANCE order=11 size=10 slots=0 regs_local=0 regs_eval=0 bytes=175
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; int fc; int f10; int f14; int f18; void fn_0043ee80(S4 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; S1 *f24; int f28; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[9]; S2 *f24; int f28; };
S5 *__stdcall fn_0043f000(S5 *, int);
S5 *__stdcall fn_00442560(S4 *, int);
int __stdcall fn_00527854(int);
int fn_0052785a(void);
int __stdcall fn_00527860(int);

void S3::fn_0043ee80(S4 *p1)
{
    int v0;
    S2 *v9;
    int v3;
    S5 *v4;
    S2 *v5;
    S2 *v7;
    int v8;
    S1 *v1;

    if (~p1->f14 & 1) {
        fn_00527860(this->f8);
        fn_00527860(this->fc);
        fn_00527860(this->f10);
        v0 = this->f14;
        if ((unsigned int)((int)p1->f24 + 4) > (unsigned int)p1->f28) {
            fn_0052785a();
        }
        p1->f24->f0 = v0;
        v1 = p1->f24;
        p1->f24 = (S1 *)((int)v1 + 4);
        v3 = this->f18;
        if ((unsigned int)(4 + (int)p1->f24) > (unsigned int)p1->f28) {
            fn_0052785a();
        }
        p1->f24->f0 = v3;
        p1->f24 = (S1 *)((int)p1->f24 + 4);
        return;
    }
    v4 = fn_0043f000(fn_0043f000(fn_00442560(p1, (int)this + 8), (int)this + 0xc), (int)this + 0x10);
    v5 = v4->f24;
    if ((unsigned int)((int)v5 + 4) > (unsigned int)v4->f28) {
        fn_00527854((int)v5 - v4->f28 + 4);
    }
    this->f14 = v4->f24->f0;
    v7 = v4->f24;
    v8 = v4->f28;
    v9 = (S2 *)((int)v7 + 4);
    v4->f24 = v9;
    if ((unsigned int)((int)v9 + 4) > (unsigned int)v8) {
        fn_00527854((int)v9 - v8 + 4);
    }
    this->f18 = v4->f24->f0;
    v4->f24 = (S2 *)((int)v4->f24 + 4);
}
