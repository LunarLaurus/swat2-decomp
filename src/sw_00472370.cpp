// 0x00472370 MATCH flags=/O2 size=34
typedef struct S1 S1;
class CResourceManager;
class CViewResource;
class __declspec(dllimport) CResourceManager { public: class CViewResource * GetViewResource(const char *, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[72]; int f120; void fn_00472370(void); };
extern int g_00541be4;
extern int g_00573fdc;

void S1::fn_00472370(void)
{
    this->f120 = (int)((class CResourceManager *)((int (*)(void))g_00541be4)())->GetViewResource((const char *)&g_00573fdc, 0, 0);
}
