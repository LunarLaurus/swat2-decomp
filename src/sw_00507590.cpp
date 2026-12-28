// 0x00507590 OPEN flags=/O2 /GX size=599
// OPEN: DIFFERENT size differs: the object's function "?fn_00507590@S1@@QAEHXZ" is 400 bytes, declared 599; DISTANCE order=66 size=199 slots=1 regs_local=5 regs_eval=0 bytes=294
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CDataObjectSet;
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
struct S1 { int fn_00507590(void); int fn_005077f0(void); };
struct S2 { int fn_00521840(int); int fn_00522020(void); int fn_00522170(void); };
extern int g_005419cc;
extern int g_00541bd8;
S2 *fn_005272b0(int);

int S1::fn_00507590(void)
{
    S2 *v0;
    int v1;
    int v2;
    S2 *v3;
    int v4;
    S2 *v5;
    int v6;
    S2 *v7;
    int v8;
    S2 *v9;
    int v10;
    S2 *v11;
    int v12;
    S2 *v13;
    int v14;
    S2 *v15;
    int v16;
    S2 *v17;
    int v18;
    S2 *v19;
    int v20;
    S2 *v21;
    int v22;

    this->fn_005077f0();
    v0 = fn_005272b0(0x60);
    if (v0) {
        v1 = v0->fn_00521840(9);
    } else {
        v1 = 0;
    }
    v2 = (int)this + 0x36c;
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v1);
    v3 = fn_005272b0(0x60);
    if (v3) {
        v4 = v3->fn_00522020();
    } else {
        v4 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v4);
    v5 = fn_005272b0(0x60);
    if (v5) {
        v6 = v5->fn_00521840(0xd);
    } else {
        v6 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v6);
    v7 = fn_005272b0(0x60);
    if (v7) {
        v8 = v7->fn_00521840(0xd);
    } else {
        v8 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v8);
    v9 = fn_005272b0(0x60);
    if (v9) {
        v10 = v9->fn_00521840(0xd);
    } else {
        v10 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v10);
    v11 = fn_005272b0(0x60);
    if (v11) {
        v12 = v11->fn_00521840(0xd);
    } else {
        v12 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v12);
    v13 = fn_005272b0(0x60);
    if (v13) {
        v14 = v13->fn_00521840(0xd);
    } else {
        v14 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v14);
    v15 = fn_005272b0(0x60);
    if (v15) {
        v16 = v15->fn_00521840(0xe);
    } else {
        v16 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v16);
    v17 = fn_005272b0(0x60);
    if (v17) {
        v18 = v17->fn_00521840(0xe);
    } else {
        v18 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v18);
    v19 = fn_005272b0(0x60);
    if (v19) {
        v20 = v19->fn_00521840(0xe);
    } else {
        v20 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v20);
    v21 = fn_005272b0(0x3c);
    if (v21) {
        v22 = v21->fn_00522170();
    } else {
        v22 = 0;
    }
    ((class CDataObjectSet *)v2)->AddObject((class CDataObject *)v22);
    return ((int (*)(void))g_005419cc)();
}
