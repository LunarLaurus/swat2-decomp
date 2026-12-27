// 0x00485cd0 OPEN flags=/O2 size=888
// OPEN: DIFFERENT size differs: the object's function "?fn_00485cd0@@YGXHH@Z" is 880 bytes, declared 888; DISTANCE order=202 size=8 slots=0 regs_local=16 regs_eval=1 bytes=649
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); };
struct S1 { int unk0[181]; int f2d4; S2 *fn_00507340(int); };
struct S2 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
extern int g_00541d98;
extern int g_0057abfc;
extern S1 *g_005d2fa0;
int fn_00401020(S2 *, int, int);
extern "C" __declspec(dllimport) int rand(void);

void __stdcall fn_00485cd0(int p1, int p2)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S2 *v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;

L00485cd0:
    v0 = g_005d2fa0;
    v1 = v0->f2d4;
    v2 = v1;
    v3 = rand() % v1;
    v4 = -1;
L00485cf8:
    if (((((v3 + 1) >= v2) - 1) & (v3 + 1)) == v4) {
        goto L00485ddc;
    }
L00485d11:
    if (v4 != -1) {
        v5 = v4;
        goto L00485d18;
    }
L00485d16:
    v5 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
L00485d18:
    v6 = g_005d2fa0->fn_00507340((((v3 + 1) >= v2) - 1) & (v3 + 1));
    if ((int)((class CDataObject *)v6)->GetStrProperty(4, 0) == (int)&g_0057abfc) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485d39:
    if (p1 != 3) {
        goto L00485d8e;
    }
L00485d44:
    if (!(int)((class CDataObject *)v6)->GetByteProperty(0x4a, 0)) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485d4e:
    if (v6->f44 != 0) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485d55:
    if ((int)((class CDataObject *)v6)->GetByteProperty(0x1e, 0) != 0) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485d61:
    if ((int)((class CDataObject *)v6)->GetByteProperty(0x54, 0) != 0) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485d6d:
    if ((int)((class CDataObject *)v6)->GetByteProperty(0x16, 0) != 0) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485d7d:
    if (!(int)((class CDataObject *)v6)->GetByteProperty(0x18, 0)) {
        goto L00485de7;
    }
L00485d89:
    v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
    v4 = v5;
    goto L00485cf8;
L00485d8e:
    if ((int)((class CDataObject *)v6)->GetByteProperty(0x16, 0) != 0) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485d9c:
    if (v6->f44 != 0) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485da7:
    if ((int)((class CDataObject *)v6)->GetByteProperty(0x1e, 0) != 0) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485db7:
    if ((int)((class CDataObject *)v6)->GetByteProperty(0x54, 0) != 0) {
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        v4 = v5;
        goto L00485cf8;
    }
L00485dc7:
    if (!(int)((class CDataObject *)v6)->GetByteProperty(0x18, 0)) {
        goto L00485e6f;
    }
L00485dd7:
    v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
    v4 = v5;
    goto L00485cf8;
L00485ddc:
    return;
L00485de7:
    v6->f3c = p2;
    v6->f44 = 3;
    v7 = fn_00401020(v6, 0x1f, 0);
    if (v7 != 0) {
        goto L00485e10;
    }
L00485e06:
    v6->fn_005219a0(0x1f, v7);
L00485e10:
    v8 = fn_00401020(v6, 0x1e, 0);
    if (v8 != 0) {
        goto L00485e2b;
    }
L00485e21:
    v6->fn_005219a0(0x1e, v8);
L00485e2b:
    v9 = fn_00401020(v6, 0xd, 0);
    if (v9 != 0) {
        goto L00485f94;
    }
L00485e40:
    v6->fn_005219a0(0xd, v9);
    v6->fn_005219a0(0x11, 0);
    if (fn_00401020(v6, 4, 0) != 0) {
        goto L0048602a;
    }
L00485e6a:
    goto L0048601f;
L00485e6f:
    v6->f44 = p1;
    v6->f3c = p2;
    if ((unsigned int)(p1 - 1) > 4) {
        goto L0048602a;
    }
L00485e87:
    switch (p1) {
    case 1:
        goto L00485e8e;
    case 2:
        goto L00485ef4;
    case 3:
        goto L0048602a;
    case 4:
        goto L00485f5e;
    case 5:
        goto L00485fb2;
    }
L00485e8e:
    v18 = fn_00401020(v6, 0x12, 0);
    if (v18 != 0) {
        goto L00485ea9;
    }
L00485e9f:
    v6->fn_005219a0(0x12, v18);
L00485ea9:
    v19 = fn_00401020(v6, 0xd, 0);
    if (v19 != 0) {
        goto L00485ec4;
    }
L00485eba:
    v6->fn_005219a0(0xd, v19);
L00485ec4:
    v6->fn_005219a0(0x11, 0);
    v6->fn_005219a0(0x11, 0);
    if (fn_00401020(v6, 4, 0) != 0) {
        goto L0048602a;
    }
L00485eef:
    goto L0048601f;
L00485ef4:
    v15 = fn_00401020(v6, 0x14, 0);
    if (v15 != 0) {
        goto L00485f0f;
    }
L00485f05:
    v6->fn_005219a0(0x14, v15);
L00485f0f:
    v16 = fn_00401020(v6, 0xd, 0);
    if (v16 != 0) {
        goto L00485f2a;
    }
L00485f20:
    v6->fn_005219a0(0xd, v16);
L00485f2a:
    v6->fn_005219a0(0x11, 0);
    v17 = fn_00401020(v6, 2, 0);
    if (v17 != 0) {
        goto L0048602a;
    }
L00485f4a:
    v6->fn_005219a0(2, v17);
    return;
L00485f5e:
    v13 = fn_00401020(v6, 0xd, 0);
    if (v13 != 0) {
        goto L00485f79;
    }
L00485f6f:
    v6->fn_005219a0(0xd, v13);
L00485f79:
    v14 = fn_00401020(v6, 0x15, 0);
    if (v14 != 0) {
        goto L00485f94;
    }
L00485f8a:
    v6->fn_005219a0(0x15, v14);
L00485f94:
    v6->fn_005219a0(0x11, 0);
    if (fn_00401020(v6, 4, 0) != 0) {
        goto L0048602a;
    }
L00485fb0:
    goto L0048601f;
L00485fb2:
    v10 = fn_00401020(v6, 0xd, 0);
    if (v10 != 0) {
        goto L00485fcd;
    }
L00485fc3:
    v6->fn_005219a0(0xd, v10);
L00485fcd:
    v11 = fn_00401020(v6, 0x13, 0);
    if (v11 != 0) {
        goto L00485fe8;
    }
L00485fde:
    v6->fn_005219a0(0x13, v11);
L00485fe8:
    v6->fn_005219a0(0x11, 0);
    v12 = fn_00401020(v6, 0x10, 0);
    if (v12 != 0) {
        goto L0048600e;
    }
L00486004:
    v6->fn_005219a0(0x10, v12);
L0048600e:
    if (fn_00401020(v6, 4, 0) != 0) {
        goto L0048602a;
    }
L0048601f:
    v6->fn_005219a0(4, 0);
L0048602a:
    return;
}
