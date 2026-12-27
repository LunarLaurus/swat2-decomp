// 0x005077f0 MATCH flags=/O2 size=226
typedef struct S1 S1;
class CDataManager;
class CDataObjectSet;
struct CRuntimeClass;
class __declspec(dllimport) CDataManager { public: void RegisterDataObjectSet(unsigned char, class CDataObjectSet *, int); void RegisterDynamicType(unsigned char, struct CRuntimeClass *); };
struct S1 { void fn_005077f0(void); };
extern int g_00541a70;
extern int g_00541a74;
extern int g_00583f98;
extern int g_00583fb0;
extern int g_00585ed8;
extern int g_00585f38;
extern int g_005d0950;
extern int g_005d09b0;
extern int g_005d09c8;

void S1::fn_005077f0(void)
{
L005077f0:
    ((class CDataManager *)((int)this + 0x90))->RegisterDataObjectSet((unsigned char)1, (class CDataObjectSet *)((int)this + 0x2cc), 0);
    ((class CDataManager *)((int)this + 0x90))->RegisterDataObjectSet((unsigned char)2, (class CDataObjectSet *)((int)this + 0x2ec), 0);
    ((class CDataManager *)((int)this + 0x90))->RegisterDataObjectSet((unsigned char)8, (class CDataObjectSet *)((int)this + 0x30c), 0);
    ((class CDataManager *)((int)this + 0x90))->RegisterDataObjectSet((unsigned char)3, (class CDataObjectSet *)((int)this + 0x32c), 0);
    ((class CDataManager *)((int)this + 0x90))->RegisterDataObjectSet((unsigned char)4, (class CDataObjectSet *)((int)this + 0x34c), 0);
    ((class CDataManager *)((int)this + 0x90))->RegisterDataObjectSet((unsigned char)5, (class CDataObjectSet *)((int)this + 0x36c), 0);
    ((class CDataManager *)((int)this + 0x90))->RegisterDataObjectSet((unsigned char)6, (class CDataObjectSet *)((int)this + 0x38c), 1);
    ((class CDataManager *)((int)this + 0x90))->RegisterDynamicType((unsigned char)0, (struct CRuntimeClass *)(int)&g_005d0950);
    ((class CDataManager *)((int)this + 0x90))->RegisterDynamicType((unsigned char)1, (struct CRuntimeClass *)(int)&g_005d09b0);
    ((class CDataManager *)((int)this + 0x90))->RegisterDynamicType((unsigned char)2, (struct CRuntimeClass *)(int)&g_00583f98);
    ((class CDataManager *)((int)this + 0x90))->RegisterDynamicType((unsigned char)3, (struct CRuntimeClass *)(int)&g_00583fb0);
    ((class CDataManager *)((int)this + 0x90))->RegisterDynamicType((unsigned char)4, (struct CRuntimeClass *)(int)&g_00585f38);
    ((class CDataManager *)((int)this + 0x90))->RegisterDynamicType((unsigned char)5, (struct CRuntimeClass *)(int)&g_00585ed8);
    ((class CDataManager *)((int)this + 0x90))->RegisterDynamicType((unsigned char)6, (struct CRuntimeClass *)(int)&g_005d09c8);
    ((class CDataManager *)((int)this + 0x90))->RegisterDataObjectSet((unsigned char)7, (class CDataObjectSet *)((int)this + 0x3ac), 1);
    return;
}
