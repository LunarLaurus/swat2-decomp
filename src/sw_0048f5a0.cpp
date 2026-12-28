// 0x0048f5a0 MATCH flags=/O2 size=47
typedef struct S1 S1;
class CGraphicalObject;
class CResourceManager;
class CViewResource;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); };
class __declspec(dllimport) CResourceManager { public: class CViewResource * GetViewResource(const char *, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[71]; int f11c; void fn_0048f5a0(void); };
extern int g_00541be4;
extern int g_005861dc;

void S1::fn_0048f5a0(void)
{
    this->f11c = (int)((class CResourceManager *)((int (*)(void))g_00541be4)())->GetViewResource((const char *)&g_005861dc, 0, 0);
    ((class CGraphicalObject *)this)->ChangeRes((const char *)&g_005861dc);
}
