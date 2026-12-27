// 0x004d43a0 OPEN flags=/O2 size=2304
// OPEN: DIFFERENT size differs: the object's function "?fn_004d43a0@S2@@QAEHXZ" is 2064 bytes, declared 2304; DISTANCE order=386 size=240 slots=0 regs_local=0 regs_eval=134 bytes=1518
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S4 *f40; int unk44[503]; int f820; int f824; int f828; int unk82c; int f830; int fn_004d43a0(void); };
struct S3 { int unk0; int unk4; int f8; int fc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_005417d4;
int __stdcall fn_00527770(int);
int __stdcall fn_00527770(int, int, int, int, int, int, int);
int fn_0052784e(void);
int fn_0052784e(int, int, int, int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S3 *);

int S2::fn_004d43a0(void)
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
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    S3 loc16;

    GetClientRect(this->f20, &loc16);
    this->f820 = loc16.f8 / 2 - ((int (*)(void))this->f40->f20)() / 2;
    v0 = ((S1 *)((int)this + 0x40))->vf9();
    v1 = loc16.fc;
    v2 = v0 / 2;
    v3 = v1 / 2;
    v4 = v3 - v2;
    v5 = this->f828;
    this->f824 = v4;
    if ((unsigned int)v5 > 8) {
        v21 = v4;
        return v21;
    }
    switch (v5) {
    case 0:
        goto L004d440e;
    case 1:
        fn_00527770(0x7b, 0, this->f820 + 0xb0, v4 + 0x23, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x7c, g_005417d4, this->f820 + 0xaf, this->f824 + 0xa0, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x7d, 0, this->f820 + 0x1b8, this->f824 + 0xa0, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x7e, 0, this->f820 + 0xb0, this->f824 + 0x45, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x7f, 0, this->f820 + 0x14a, this->f824 + 0x115, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x80, 0, this->f820 + 0x14a, this->f824 + 0x136, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x81, 0, this->f820 + 0x1ab, this->f824 + 0x30, 0, 0, 0x41);
        fn_0052784e();
        fn_0052784e(0, this->f820 + 0x1c2, this->f824 + 0x197, 0, 0, 0x41);
        fn_0052784e(0, this->f820 + 0x184, this->f824 + 0x197, 0, 0, 0x41);
        fn_0052784e(0, this->f820 + 0x21c, this->f824 + 0x197, 0, 0, 0x41);
        fn_0052784e(0, this->f820 + 0x192, this->f824 + 0x44, 0, 0, 0x41);
        return fn_0052784e(0, this->f820 + 0x192, this->f824 + 0x52, 0);
    case 2:
        v10 = v4 + 0x63;
        v11 = 0;
        v12 = 0;
        v13 = 0x41;
        goto L004d4aae;
    case 3:
        if (this->f830 != 6) {
            v6 = 0x8e;
            v7 = 0;
            v8 = this->f820 + 0xb;
            v9 = v4 + 0x94;
L004d4a90:
            fn_00527770(v6, v7, v8, v9, 0, 0, 0x41);
            fn_0052784e();
            v10 = this->f824 + 0x63;
            v11 = 0;
            v12 = 0;
            v13 = 0x41;
L004d4aae:
            fn_00527770(0x82, 0, this->f820 + 0x9d, v10, v11, v12, v13);
            fn_0052784e();
            fn_00527770(0x83, 0, this->f820 + 0x9d, this->f824 + 0xe6, 0, 0, 0x41);
            fn_0052784e();
            fn_00527770(0x84, 0, this->f820 + 0x10e, this->f824 + 0x16e, 0, 0, 0x41);
            fn_0052784e();
            fn_0052784e(0, this->f820 + 0x1c2, this->f824 + 0x197, 0, 0, 0x41);
            fn_0052784e(0, this->f820 + 0x184, this->f824 + 0x197, 0, 0, 0x41);
            return fn_0052784e(0, this->f820 + 0x21c, this->f824 + 0x197, 0);
        }
        v6 = 0x81;
        v7 = 0;
        v8 = this->f820 + 0xb;
        v9 = v4 + 0x91;
        goto L004d4a90;
    case 4:
        v14 = 0x81;
        v15 = 0;
        v16 = this->f820 + 0xa4;
        v17 = v4 + 0x12d;
        v18 = 0;
        v19 = 0;
        v20 = 0x41;
        goto L004d4be3;
    case 5:
        fn_00527770(0x86, 0, this->f820 + 0xaa, v4 + 0x70, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x87, 0, this->f820 + 0xaa, this->f824 + 0x8e, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x88, 0, this->f820 + 0xaa, this->f824 + 0xac, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x89, 0, this->f820 + 0xaa, this->f824 + 0xca, 0, 0, 0x41);
        fn_0052784e();
        v14 = 0x8a;
        v15 = 0;
        v16 = this->f820 + 0xaa;
        v17 = this->f824 + 0xe8;
        v18 = 0;
        v19 = 0;
        v20 = 0x41;
        goto L004d4be3;
    case 6:
        v21 = v4;
        return v21;
    case 7:
        v14 = 0xf3;
        v15 = 0;
        v16 = this->f820 + 0x14b;
        v17 = v4 + 0x13b;
        v18 = 0;
        v19 = 0;
        v20 = 0x41;
L004d4be3:
        fn_00527770(v14, v15, v16, v17, v18, v19, v20);
        fn_0052784e();
        fn_0052784e(0, this->f820 + 0x1c2, this->f824 + 0x197, 0, 0, 0x41);
        fn_0052784e(0, this->f820 + 0x184, this->f824 + 0x197, 0, 0, 0x41);
        v21 = fn_0052784e(0, this->f820 + 0x21c, this->f824 + 0x197, 0);
        return v21;
    case 8:
        fn_00527770(0xe9, 0, this->f820 + 0x44, v4 + 0xce, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0xea, 0, this->f820 + 0x12d, this->f824 + 0xce, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0xeb, 0, this->f820 + 0x174, this->f824 + 0xce, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0xec, 0, this->f820 + 0x1c3, this->f824 + 0xce, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0xed, 0, this->f820 + 0x204, this->f824 + 0xce, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x22c, 0, this->f820 + 0x49, this->f824 + 0xb8, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x22e, 0, this->f820 + 0x130, this->f824 + 0xb8, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x22f, 0, this->f820 + 0x17d, this->f824 + 0xb8, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x230, 0, this->f820 + 0x1d1, this->f824 + 0xb8, 0, 0, 0x41);
        fn_0052784e();
        fn_00527770(0x231, 0, this->f820 + 0x20f, this->f824 + 0xb8, 0, 0, 0x41);
        fn_0052784e();
        fn_0052784e(0, this->f820 + 0x250, this->f824 + 0xca, 0, 0, 0x41);
        fn_0052784e(0, this->f820 + 0x250, this->f824 + 0x154, 0, 0, 0x41);
        if (fn_00527770(0x79)) {
            fn_0052784e(0, this->f820 + 0x190, this->f824 + 0x188, 0, 0, 0x41);
        }
        return fn_0052784e(0, this->f820 + 0x203, this->f824 + 0x188, 0);
    }
L004d440e:
    v14 = 0x77;
    v15 = 0;
    v16 = this->f820 + 0x1aa;
    v17 = v4 + 0x73;
    v18 = 0;
    v19 = 0;
    v20 = 0x41;
    goto L004d4be3;
}
