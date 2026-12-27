// 0x0041e920 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_0041e920@S1@@QAEHXZ" is 112 bytes, declared 123; DISTANCE order=13 size=11 slots=0 regs_local=0 regs_eval=3 bytes=64
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int fn_0041e330(void); int fn_0041e920(void); };
struct S2 { int unk0[273]; S3 *f444; int fn_005085d0(S3 *); };
struct S3 { int fn_00442910(void); };
extern int g_00541d90;
extern int g_00541d94;
extern int g_00541d98;
extern S2 *g_005d2fa0;

int S1::fn_0041e920(void)
{
    S2 *v0;

    ((int (*)(void))g_00541d94)();
    if (g_005d2fa0->f444) {
        if (((char (__stdcall *)(int, int))g_00541d98)(0x52, 0) != 0) {
            return this->fn_0041e330();
        }
        v0 = g_005d2fa0;
        v0->fn_005085d0(v0->f444);
        g_005d2fa0->f444->fn_00442910();
        g_005d2fa0->f444 = 0;
        return ((int (*)(void))g_00541d90)();
    }
    return this->fn_0041e330();
}
