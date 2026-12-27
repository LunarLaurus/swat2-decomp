// 0x0045f490 OPEN flags=/O2 size=619
// OPEN: DIFFERENT size differs: the object's function "?fn_0045f490@S1@@QAEHPAUS2@@@Z" is 544 bytes, declared 619; DISTANCE order=153 size=75 slots=0 regs_local=17 regs_eval=26 bytes=457
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[39]; int f9c; int unka0[136]; int f2c0; int unk2c4[14]; S5 *f2fc; int fn_0045f490(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(S2 *, int, S4 *, int); };
struct S3 { int f0; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
struct S5 { int unk0; int unk4; int f8; int fn_0045f700(S3 *, int); };
int fn_005275de(void);
int __stdcall fn_00527896(int);
int __stdcall fn_005279b0(int);

int S1::fn_0045f490(S2 *p1)
{
    int v0;
    S3 loc32;
    S4 loc28;

    p1->vf14(0x20798d8);
    v0 = fn_00527896(1);
    if (!this->f2fc) {
    } else if (!this->f2fc->f8) {
    } else {
        this->f2fc->fn_0045f700((S3 *)&p1, 0);
        loc28.f0 = 0x125;
        loc28.f4 = 0x12;
        loc28.f8 = 0x1f4;
        loc28.fc = 0x27;
        loc28.f18 = 0;
        p1->vf28(p1, *(int *)((char *)p1 - 8), &loc28, 0x26);
        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
        *(char *)((char *)&loc28 + 24) = 1;
        fn_005279b0(this->f2fc->fn_0045f700(&loc32, 1));
        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
        *(char *)((char *)&loc28 + 24) = 0;
        fn_005275de();
        loc28.f0 = 0x16e;
        loc28.f4 = 0x3b;
        loc28.f8 = 0x1f4;
        loc28.fc = 0x50;
        p1->vf28(p1, *(int *)((char *)p1 - 8), &loc28, 0x26);
        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
        *(char *)((char *)&loc28 + 24) = 2;
        fn_005279b0(this->f2fc->fn_0045f700(&loc32, 2));
        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
        *(char *)((char *)&loc28 + 24) = 0;
        fn_005275de();
        loc28.f0 = 0x14a;
        loc28.f4 = 0x64;
        loc28.f8 = 0x1f4;
        loc28.fc = 0x79;
        p1->vf28(p1, *(int *)((char *)p1 - 8), &loc28, 0x26);
        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
        *(char *)((char *)&loc28 + 24) = 3;
        fn_005279b0(this->f2fc->fn_0045f700(&loc32, 3));
        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
        *(char *)((char *)&loc28 + 24) = 0;
        fn_005275de();
        loc28.f0 = 0x127;
        loc28.f4 = 0x8d;
        loc28.f8 = 0x1aa;
        loc28.fc = 0xa2;
        p1->vf28(p1, *(int *)((char *)p1 - 8), &loc28, 0x24);
        if (*(int *)((char *)this->f9c - 8) == 0) {
            // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
            *(char *)((char *)&loc28 + 24) = 4;
            fn_005279b0(this->f2fc->fn_0045f700(&loc32, this->f2c0));
            // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
            *(char *)((char *)&loc28 + 24) = 0;
            fn_005275de();
        } else {
            fn_005279b0((int)this + 0x9c);
        }
        loc28.f0 = 0x1ae;
        loc28.f4 = 0x8d;
        loc28.f8 = 0x271;
        loc28.fc = 0xa2;
        p1->vf28(p1, *(int *)((char *)p1 - 8), &loc28, 0x826);
        loc28.f18 = -1;
        v0 = fn_005275de();
    }
    return v0;
}
