// 0x0048f530 OPEN flags=/O2 size=99
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f530@S1@@QAEXXZ" is 48 bytes, declared 99; DISTANCE order=19 size=51 slots=0 regs_local=1 regs_eval=0 bytes=32
typedef struct S1 S1;
class CResourceManager;
class CVisualResource;
class __declspec(dllimport) CResourceManager { public: void FreeViewResource(class CVisualResource *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4[70]; int f11c; int fn_00442790(void); void fn_0048f530(void); };
extern int g_00541be4;
extern int g_0054b760;

void S1::fn_0048f530(void)
{
    this->f0 = (int)&g_0054b760;
    if (this->f11c) {
        ((class CResourceManager *)((int (*)(void))g_00541be4)())->FreeViewResource((class CVisualResource *)this->f11c);
    }
    this->fn_00442790();
}
