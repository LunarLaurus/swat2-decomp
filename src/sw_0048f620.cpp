// 0x0048f620 MATCH flags=/O2 size=72
typedef struct S1 S1;
class CGraphicalObject;
class CResourceManager;
class CViewResource;
class CVisualResource;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); };
class __declspec(dllimport) CResourceManager { public: void FreeViewResource(class CVisualResource *); class CViewResource * GetViewResource(const char *, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[71]; int f11c; void fn_0048f620(void); };
extern int g_00541be4;
extern int g_005741e8;

void S1::fn_0048f620(void)
{
    int v0 = g_00541be4;

    if (this->f11c) {
        ((class CResourceManager *)((int (*)(void))v0)())->FreeViewResource((class CVisualResource *)this->f11c);
    }
    this->f11c = (int)((class CResourceManager *)((int (*)(void))v0)())->GetViewResource((const char *)&g_005741e8, 0, 0);
    ((class CGraphicalObject *)this)->ChangeRes((const char *)(int)&g_005741e8);
}
