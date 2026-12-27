// 0x004dce30 OPEN flags=/O2 size=901
// OPEN: DIFFERENT size differs: the object's function "?fn_004dce30@S2@@QAEXXZ" is 784 bytes, declared 901; DISTANCE order=136 size=117 slots=12 regs_local=26 regs_eval=2 bytes=644
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S1 *f0; S1 *f4; S1 *f8; S1 *fc; int unk10[16]; int f50; int unk54; int unk58; };
struct S2 { int unk0[550]; S8 *f898; void fn_004dce30(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { S1 *f0; S1 *f4; int f8; int fc; };
struct S5 { S1 *f0; S1 *f4; S2 *f8; int fc; S3 *f10; };
struct S6 { int f0; };
struct S7 { S1 *f0; S1 *f4; S1 *f8; S1 *fc; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual int vf37(void); virtual int vf38(S6 *); virtual S4 *vf39(int); };
extern int g_00541e20;
extern int g_00577708;
extern int g_005c02a0;
extern int g_005d2328;
int fn_005275de(void);
S3 *__stdcall fn_00527770(int);
int fn_00527776(void);
int __stdcall fn_0052777c(S1 *);
int __stdcall fn_00527782(S1 *, S5 *);
int fn_005277dc(void);
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) S1 *__stdcall SendMessageA(int, int, S1 *, S1 *);
extern "C" __declspec(dllimport) int sprintf(int, int, int, ...);

void S2::fn_004dce30(void)
{
    S3 *v0;
    S3 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;
    S1 *v5;
    S2 *v6;
    S4 *v7;
    S1 *v8;
    S1 *v9;
    int v10;
    S3 *v11;
    S5 loc136;
    S5 loc132;
    S6 loc112;
    S7 loc108;
    S1 loc92;

    loc132.f8 = this;
    v0 = fn_00527770(0x7c);
    v1 = fn_00527770(0x7d);
    loc132.f10 = v1;
    SendMessageA(v0->f20, 0xb, 0, 0);
    SendMessageA(v1->f20, 0xb, 0, 0);
    if (!(S1 *)((int)this + 0x208)) {
        v2 = (S1 *)((int)this + 0x208);
    } else {
        v2 = ((S1 *)((int)this + 0x208))->f4;
    }
    SendMessageA(v0->f20, 0x30, v2, 0);
    if (!(S1 *)((int)this + 0x208)) {
        v3 = (S1 *)((int)this + 0x208);
    } else {
        v3 = ((S1 *)((int)this + 0x208))->f4;
    }
    SendMessageA(v1->f20, 0x30, v3, 0);
    loc132.f4 = SendMessageA(v0->f20, 0x188, 0, 0);
    fn_00527776();
    fn_005277dc();
    if ((int)loc132.f4 == -1) {
        v4 = loc132.f4;
    } else {
        fn_00527782(loc132.f4, &loc136);
        v4 = loc132.f4;
    }
    loc108.f0 = 0;
    loc108.f4 = 0;
    loc108.f8 = 0;
    loc108.fc = 0;
    if ((int)v4 >= 0) {
        v5 = SendMessageA(v0->f20, 0x199, v4, 0);
        loc108.f0 = v5->f0;
        loc108.f4 = v5->f4;
        loc108.f8 = v5->f8;
        loc108.fc = v5->fc;
    }
    this->f898->vf38(&loc112);
    SendMessageA(v0->f20, 0x184, 0, 0);
    SendMessageA(v1->f20, 0x184, 0, 0);
    if (this->f898->vf37()) {
        fn_005278c0(1);
        fn_005278c0(1);
        loc132.fc = 0;
        if (this->f898->vf37() <= 0) {
            v11 = v1;
        } else {
            v6 = this;
            goto L004dcfbd;
            do {
                v6 = loc132.f8;
L004dcfbd:
                v7 = v6->f898->vf39(loc132.fc);
                sprintf((int)&loc92, (int)&g_00577708, (int)v7->f4);
                v8 = SendMessageA(v0->f20, 0x180, 0, v7->f4);
                SendMessageA(v0->f20, 0x19a, v8, v7->f0);
                sprintf((int)&loc92, (int)&g_005c02a0, v7->fc, v7->f8);
                SendMessageA(loc132.f10->f20, 0x181, v8, &loc92);
                if ((int)loc132.f4 >= 0) {
                    if (memcmp((void *)&loc108, (void *)v7->f0, 0x10) == 0) {
                        v9 = SendMessageA(v0->f20, 0x1a2, 0, loc136.f0);
                        if ((int)v9 == -1) {
                            goto L004dd0de;
                        }
                        if (*(int *)((char *)loc136.f0 - 8)) {
                            SendMessageA(v0->f20, 0x186, v9, 0);
                            fn_00527770(0x7f);
                            fn_00527776();
                            fn_005277dc();
                            fn_00527782(v9, &loc132);
                            fn_0052777c(loc132.f0);
                            fn_005275de();
                        }
                    }
                }
L004dd0de:
                if ((int)loc132.f4 == -1) {
                    SendMessageA(v0->f20, 0x186, (S1 *)-1, 0);
                    fn_00527770(0x7f);
                    fn_0052777c((S1 *)&g_005d2328);
                }
                v10 = loc132.fc++;
            } while ((v10 + 1) < loc132.f8->f898->vf37());
        }
        SendMessageA(v11->f20, 0x186, (S1 *)-1, 0);
        v1 = v11;
    } else {
        SendMessageA(v0->f20, 0x186, (S1 *)-1, 0);
        fn_00527770(0x7f);
        fn_0052777c((S1 *)&g_005d2328);
    }
    fn_005278c0(0);
    SendMessageA(v0->f20, 0xb, (S1 *)1, 0);
    SendMessageA(v1->f20, 0xb, (S1 *)1, 0);
    fn_005275de();
}
