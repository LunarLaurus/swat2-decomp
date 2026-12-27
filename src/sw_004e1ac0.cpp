// 0x004e1ac0 OPEN flags=/O2 size=318
// OPEN: DIFFERENT size differs: the object's function "?fn_004e1ac0@S3@@QAEHXZ" is 224 bytes, declared 318; DISTANCE order=46 size=94 slots=0 regs_local=1 regs_eval=6 bytes=171
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; };
struct S3 { int unk0[522]; int f828; int unk82c[27]; S8 *f898; int fn_004e1ac0(void); };
struct S4 { S5 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S5 { int fn_00407b70(int); };
struct S6 { S4 *f0; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); virtual void vf7(void); virtual S9 *vf8(void); };
struct S9 { int unk0; int f4; };
extern int g_005418d0;
extern int g_005418d4;
extern int g_005418d8;
extern int g_005779f4;
extern int g_005d25b4;
int __stdcall fn_004e1e20(S6 *);
S4 *fn_005272b0(int);
int fn_005275de(void);
S7 *__stdcall fn_00527770(int);
int __stdcall fn_005279b0(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S3::fn_004e1ac0(void)
{
    S4 *v0;
    S5 *v1;
    int v2;
    S6 loc40;
    S1 loc36;
    S2 loc32;

    v0 = fn_005272b0(0x80);
    loc40.f0 = v0;
    if (!v0) {
        v1 = 0;
L004e1b16:
        v1->fn_00407b70(1);
        v2 = this->f828;
        if (v2 != 3) {
            if (v2 == 6) {
                goto L004e1b40;
            }
            if (v2 != 5) {
                goto L004e1bee;
            }
        }
L004e1b40:
        ((int (*)(void))g_005418d8)();
        loc36.f0 = ((SendMessageA(fn_00527770(0x81)->f20, 0x188, 0, 0) & 0xffff) << 0x10) | 0x1ca;
        fn_005279b0(fn_004e1e20(&loc40));
        fn_005275de();
        ((int (__stdcall *)(int, S1 *, int))g_005418d0)(this->f898->vf8()->f4, &loc36, 4);
        this->f898->vf6();
        loc32.f18 = -1;
        v2 = ((int (*)(S2 *))g_005418d4)(&loc32);
L004e1bee:
        return v2;
    }
    v1 = v0->fn_00407530((int)&g_005779f4, 0, 1, 0, 0, 0, 0, 1);
    goto L004e1b16;
}
