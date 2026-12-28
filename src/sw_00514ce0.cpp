// 0x00514ce0 OPEN flags=/O2 size=110
// OPEN: DIFFERENT size differs: the object's function "?fn_00514ce0@S1@@QAEHH@Z" is 96 bytes, declared 110; DISTANCE order=24 size=14 slots=0 regs_local=1 regs_eval=1 bytes=69
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[181]; int f2f8; int fn_00514ce0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[114]; int f1c8; };
extern int g_00541dc0;
extern S2 *g_005d2fa0;
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall LockWindowUpdate(int);

int S1::fn_00514ce0(int p1)
{
    int v0 = g_005d2fa0->f1c8;

    LockWindowUpdate(this->f20);
    if (p1) {
        fn_00527a3a(5);
        if (!v0) {
            goto L00514d38;
        }
        fn_00527a3a(5);
        return LockWindowUpdate(0);
    }
    fn_00527a3a(0);
L00514d38:
    fn_00527a3a(0);
    return LockWindowUpdate(0);
}
