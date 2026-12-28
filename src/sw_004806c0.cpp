// 0x004806c0 OPEN flags=/O2 /GX size=712
// OPEN: DIFFERENT size differs: the object's function "?fn_004806c0@S1@@QAEXPAUS2@@@Z" is 672 bytes, declared 712; DISTANCE order=92 size=40 slots=1 regs_local=4 regs_eval=18 bytes=586
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int unk44; S4 *f48; S3 *f4c; int f50; int f54; int unk58; int unk5c; int unk60; int f64; int unk68; int f6c; int f70; int fn_00480270(int, S2 *); int fn_004804d0(int, S2 *); void fn_004806c0(S2 *); int fn_00480b70(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); virtual int vf14(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int unk0; int f4; int f8; };
struct S5 { int unk0[15]; S10 *f3c; int fn_0047d5e0(void); };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int unk0[13]; int f34; int f38; int unk3c[10]; int f64; };
struct S8 { int f0; int f4; };
struct S9 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int f18; };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S2 *, int, int); virtual int vf8(void); virtual int vf9(void); virtual void vf10(void); virtual int vf11(S6 *); };
extern int g_00541e54;
extern int g_0057a700;
S6 *fn_005272b0(int);
int fn_005273d0(int);
int __stdcall fn_005275d8(int, S6 *);
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(S8 *, int, int);
int __stdcall fn_00527ba2(int, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S9 *);
extern "C" __declspec(dllimport) int __stdcall GetScrollPos(int, int);

void S1::fn_004806c0(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S4 *v6;
    int v10;
    S5 *v11;
    S6 *v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    S7 *v22;
    int v23;
    int v24;
    int v26;
    int v28;
    int v29;
    int v30;
    int v31;
    S8 loc52;
    S9 loc44;
    S9 loc28;

    v0 = this->f4c;
    if (!v0) {
        goto L00480975;
    }
    this->f40 = 0;
    v1 = this->f70;
    v2 = GetScrollPos(v0->f20, 2);
    v3 = 0;
    if (v1 <= 0) {
        goto L0048071f;
    }
    v4 = 0;
    do {
        fn_005273d0(((int *)this->f6c)[v4]);
        v4 = v4 + 1;
    } while (v4 < v1);
L0048071f:
    fn_00527ba2(0, -1);
    p1->vf13(0);
    p1->vf14(0xffffff);
    v6 = this->f48;
    loc52.f4 = 0;
    if (v6->f8 <= 0) {
        goto L00480946;
    }
    v29 = 0;
    p1 = p1;
    do {
        v10 = v6->f4;
        v11 = (S5 *)((int *)v10)[v29];
        v11->fn_0047d5e0();
        v12 = fn_005272b0(0x10);
        v11->f3c->vf11(v12);
        fn_00527776();
        loc28.f18 = 0;
        fn_00527800(&loc52, (int)&g_0057a700, (int)((class CDataObject *)v11)->GetByteProperty(4, 0) & 0xff);
        switch (this->f64) {
        case 1:
            break;
        case 0:
            goto L00480899;
        default:
            goto L0048090d;
        }
        GetClientRect(this->f20, &loc44);
        GetClientRect(this->f4c->f20, &loc28);
        v14 = v11->f3c->vf8();
        v15 = loc28.f8;
        v16 = loc44.f8;
        v17 = v16 - v15;
        v18 = v14 / 2;
        v19 = v17 / 2;
        v20 = v19 - v18;
        v12->f0 += v20;
        v12->f8 += v20;
        v12->f4 += v3;
        v12->fc += v3;
        v3 += v11->f3c->vf9();
        v11->f3c->vf7(p1, v20, this->f40 - v2);
        this->f40 += v11->f3c->vf9();
        if ((unsigned char)(int)((class CDataObject *)v11)->GetByteProperty(4, 0) <= 1) {
            goto L0048090d;
        }
        v13 = loc52.f0;
        v22 = (S7 *)*(int *)p1;
        v23 = v20 + 5;
        v24 = this->f40 - v2 - 0x14;
        v26 = *(int *)((char *)v13 - 8);
        goto L0048090a;
L00480899:
        v11->f3c->vf7(p1, this->f40 - v2, 0);
        this->f40 += v11->f3c->vf8();
        v12->f0 += v3;
        v12->f8 += v3;
        v3 += v11->f3c->vf8();
        if ((unsigned char)(int)((class CDataObject *)v11)->GetByteProperty(4, 0) <= 1) {
            goto L0048090d;
        }
        v13 = loc52.f0;
        v22 = (S7 *)*(int *)p1;
        v23 = this->f40 - v2 - 0x14;
        v24 = 2;
        v26 = *(int *)((char *)v13 - 8);
L0048090a:
        ((int (__stdcall *)(int, int, int, int))v22->f64)(v23, v24, v13, v26);
L0048090d:
        fn_005275d8(this->f70, v12);
        loc28.f18 = -1;
        fn_005275de();
        v6 = this->f48;
        v28 = loc52.f4;
        v29 = v28 + 1;
        loc52.f4 = v29;
    } while (v29 < v6->f8);
L00480946:
    v30 = this->f54;
    if (!v30) {
        goto L0048095c;
    }
    if (this->f64 != 1) {
        goto L0048095c;
    }
    this->fn_004804d0(v30, p1);
L0048095c:
    v31 = this->f50;
    if (!v31) {
        goto L0048096c;
    }
    this->fn_00480270(v31, p1);
L0048096c:
    this->fn_00480b70();
L00480975:
    ;
}
