// 0x00446370 OPEN flags=/O2 size=278
// OPEN: DIFFERENT size differs: the object's function "?fn_00446370@S2@@QAEHXZ" is 224 bytes, declared 278; DISTANCE order=22 size=54 slots=0 regs_local=2 regs_eval=5 bytes=182
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int fn_00447e20(int); int fn_00470490(void); };
struct S2 { int f0; int f4; int unk8; int unkc; int unk10; S3 *f14; int unk18; int f1c; int unk20[9]; S4 *f44; S5 *f48; S6 *f4c; S7 *f50; int unk54[13]; int f88; int fn_00446370(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S8 { int fn_0045a8a0(int); };
extern int g_00541ed0;
extern int g_00546a4c;
extern int g_00546a50;
extern int g_00546a68;
extern S8 *g_005d23e8;
int fn_005273d0(int);

int S2::fn_00446370(void)
{
    S1 *v0;
    S3 *v1;
    int v2;
    int v3;
    S4 *v4;
    int v5;
    S5 *v6;
    int v7;
    S6 *v8;
    int v9;
    S7 *v10;
    int v11;

    v0 = (S1 *)((int)this - 4);
    v0->f0 = (int)&g_00546a68;
    this->f0 = (int)&g_00546a50;
    this->f4 = (int)&g_00546a4c;
    v1 = this->f14;
    if (v1) {
        v1->vf1(3);
    }
    this->f14 = 0;
    v2 = this->f1c;
    if (v2) {
        fn_005273d0(v2);
    }
    this->f1c = 0;
    v3 = this->f88;
    if (v3) {
        g_005d23e8->fn_0045a8a0(v3);
    }
    v4 = this->f44;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = v4->f20;
    }
    if (v5) {
        v4->vf24();
    }
    v6 = this->f48;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = v6->f20;
    }
    if (v7) {
        v6->vf24();
    }
    v8 = this->f4c;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = v8->f20;
    }
    if (v9) {
        v8->vf24();
    }
    v10 = this->f50;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = v10->f20;
    }
    if (v11) {
        v10->vf24();
    }
    v0->fn_00447e20((int)this + 0xa0);
    ((S2 *)(v0 != 0 ? this : 0))->f0 = (int)&g_00541ed0;
    return v0->fn_00470490();
}
