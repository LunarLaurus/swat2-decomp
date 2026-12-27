// 0x00504910 MATCH flags=/O2 size=60
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[23]; int f5c; };
struct S2 { int unk0[114]; unsigned int f1c8; };
extern int g_00541d94;
extern int g_00541d98;
extern S2 *g_005d2fa0;

char fn_00504910(void)
{
    int v2;
    S1 *v0 = ((S1 * (*)(void))g_00541d94)();

    if (!g_005d2fa0->f1c8 || !v0->f5c || (((v2 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) != 4) && (v2 != 2))) {
        return 0;
    }
    return 1;
}
