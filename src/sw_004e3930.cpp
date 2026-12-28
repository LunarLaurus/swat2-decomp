// 0x004e3930 OPEN flags=/O2 size=787
// OPEN: DIFFERENT size differs: the object's function "?fn_004e3930@S2@@QAEXH@Z" is 656 bytes, declared 787; DISTANCE order=114 size=131 slots=0 regs_local=7 regs_eval=5 bytes=505
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[524]; int f830; int unk834; int unk838; int unk83c; int unk840; int unk844; int unk848; int unk84c; int f850; int unk854; int f858; int unk85c; int unk860; int unk864; int unk868; int unk86c; int unk870; int unk874; int f878; int unk87c; int unk880; int unk884; int f888; int unk88c; int unk890; int unk894; S4 *f898; int fn_004dc8f0(void); void fn_004e3930(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[21]; int f54; int f58; int unk5c[11]; int f88; int unk8c; int f90; int f94; int f98; int f9c; int fa0; int unka4; int fa8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual int vf21(int); virtual int vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual int vf36(int); virtual int vf37(void); virtual int vf38(int); virtual S5 *vf39(int); virtual int vf40(int, int, int, int, int); virtual void vf41(void); virtual int vf42(int, int, int); };
struct S5 { int f0; };
extern int g_005410bc;
extern int g_005c0564;
extern int g_005c0674;
extern int g_005c0698;
extern int g_005c06b8;
extern int g_005c06dc;
extern int g_005c06fc;
extern int g_005c0708;
int __stdcall fn_004e3db0(int);
int fn_005051b0(int, int, int, int, int);
int __stdcall fn_005279b0(int);
extern "C" __declspec(dllimport) S4 *GetMPlayObject(void);
extern "C" __declspec(dllimport) int InitMPlayMgr(int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);

void S2::fn_004e3930(int p1)
{
    int v0;
    S3 *v1;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    S1 loc16;

    v0 = this->f888;
    InitMPlayMgr(0);
    this->f898 = GetMPlayObject();
    fn_004e3db0((int)this + 0x854);
    if (this->f898->vf22() != 0) {
        goto L004e3a65;
    }
    if (this->f830 == 6) {
        v1 = (S3 *)*(int *)this->f898;
        v2 = 0;
    } else {
        if (p1) {
            fn_005279b0(p1);
        }
        v1 = (S3 *)*(int *)this->f898;
        v2 = this->f858;
    }
    v3 = ((int (__stdcall *)(int, int))v1->f88)((int)&p1, v2);
    if (v3 == 0) {
        fn_005051b0((int)&g_005c0708, v3, v3, v3, v3);
    } else {
        if (this->f898->vf21(p1) == 0) {
            (&loc16)->fn_00527776();
            fn_005051b0((int)&g_005c0564, 0, 0, 0, 0);
            this->f898->vf36(p1);
            v5 = &loc16;
        } else {
            this->f898->vf36(p1);
L004e3a65:
            if (this->f830 == 6) {
                if (this->f898->vf40((int)&g_005c06fc, v0 != 0 ? 2 : 4, this->f850, 1, 0) != 0) {
                    goto L004e3bd6;
                }
                ((S1 *)(int)&p1)->fn_00527776();
                fn_005051b0((int)&g_005c06dc, 0, 0, 0, 0);
                v5 = (S1 *)&p1;
            } else if (this->f898->vf38((int)&p1) == 0) {
                if (p1 != 0) {
                    goto L004e3c2d;
                }
                (&loc16)->fn_00527776();
                fn_005051b0((int)&g_005c06b8, 0, 0, 0, 0);
                v5 = &loc16;
            } else {
                if (this->f898->vf37() == 0) {
                    v4 = 0;
                    do {
                        this->f898->vf38((int)&p1);
                        if ((v4 + 1) == 0x1e) {
                            goto L004e3bef;
                        }
                        v4 += 1;
                        Sleep(0x3e8);
                    } while (!this->f898->vf37());
                }
                if (this->f898->vf42(this->f898->vf39(0)->f0, this->f850, this->f878) == 0) {
                    (&loc16)->fn_00527776();
                    fn_005051b0((int)&g_005c0698, 0, 0, 0, 0);
                    v5 = &loc16;
                } else {
L004e3bd6:
                    return;
L004e3bef:
                    this->fn_004dc8f0();
                    (&loc16)->fn_00527776();
                    fn_005051b0((int)&g_005c0674, 0, 0, 0, 0);
                    v5 = &loc16;
                }
            }
        }
        v5->fn_005275de();
    }
L004e3c2d:
    ;
}
