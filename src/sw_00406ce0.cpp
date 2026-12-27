// 0x00406ce0 MATCH flags=/O2 size=40
typedef struct S1 S1;
struct S1 { int unk0[10]; int f28; void fn_00406ce0(void); int fn_00406d10(int); };
extern int g_005d20e0;
extern "C" __declspec(dllimport) int ShutdownAudioMgr(void);

void S1::fn_00406ce0(void)
{
    this->f28 = 0;
    if (g_005d20e0) {
        this->fn_00406d10(1);
        ShutdownAudioMgr();
        g_005d20e0 = 0;
    }
}
