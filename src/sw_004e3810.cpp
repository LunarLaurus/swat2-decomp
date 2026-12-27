// 0x004e3810 OPEN flags=/O2 size=257
// OPEN: DIFFERENT size differs: the object's function "?fn_004e3810@S2@@QAEXXZ" is 176 bytes, declared 257; DISTANCE order=37 size=81 slots=0 regs_local=6 regs_eval=17 bytes=151
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; };
struct S2 { int unk0[550]; S5 *f898; void fn_004e3810(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S4 { int unk0[271]; unsigned short f43c; short unk43e; unsigned short f440; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(S3 *); virtual void vf7(void); virtual S6 *vf8(void); };
struct S6 { int unk0; int f4; };
extern int g_005418d0;
extern int g_005418d4;
extern int g_005418d8;
extern S4 *g_005d2fa0;

void S2::fn_004e3810(void)
{
    int v0;
    int v1;
    int v2;
    S1 loc56;
    S3 loc52;
    S3 loc32;

L004e3810:
    v0 = g_005418d8;
    loc56.f0 = (g_005d2fa0->f43c << 0x10) | 0x1d1;
    ((int (*)(void))v0)();
    v1 = g_005418d0;
    ((int (__stdcall *)(int, S1 *, int))v1)(this->f898->vf8()->f4, &loc56, 4);
    this->f898->vf6(&loc32);
    loc56.f0 = (g_005d2fa0->f440 << 0x10) | 0x1d2;
    ((int (*)(void))v0)();
    ((int (__stdcall *)(int, S1 *, int))v1)(this->f898->vf8()->f4, &loc56, 4);
    this->f898->vf6(&loc52);
    v2 = g_005418d4;
    ((int (*)(void))v2)();
    ((int (*)(void))v2)();
    return;
}
