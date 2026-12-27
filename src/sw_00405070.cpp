// 0x00405070 OPEN flags=/O2 size=185
// OPEN: DIFFERENT size differs: the object's function "?fn_00405070@S1@@QAEDXZ" is 192 bytes, declared 185 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=20 size=7 slots=0 regs_local=0 regs_eval=2 bytes=129
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CObstructionObj;
struct tagPOINT;
class __declspec(dllimport) CObstructionObj { public: unsigned short GetVisualObstruction(struct tagPOINT &); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int unk28[11]; S2 *f54; char fn_00405070(void); int fn_00405130(void); };
struct S2 { int unk0[41]; int fa4; };
extern int g_00541ce4;
extern int g_005d2fe0;
int __stdcall fn_00512920(int, int, int, int);

char S1::fn_00405070(void)
{
    int v2;
    unsigned char v3;
    int v5;
    int v7;
    int v8;

    v3 = 0;
    v7 = 1;
    do {
        v2 = 0;
L0040507f:
        if (v7 == 0) {
            if (!v2) {
                return 0;
            }
        }
        this->f18 = this->f20 << 4;
        this->f1c = this->f24 << 4;
        if (!fn_00512920(this->f20 << 4, this->f24 << 4, 0x10, 0)) {
            if (v3 != 0) {
                goto L00405122;
            }
            v8 = (int)((class CObstructionObj *)this->f54->fa4)->GetVisualObstruction(*(struct tagPOINT *)((int)this + 0x20));
            if ((short)v8 == 3) {
                goto L00405122;
            }
            if ((short)v8 == 4) {
                goto L00405122;
            }
            return this->fn_00405130();
        }
        v5 = (int)((class CObstructionObj *)this->f54->fa4)->GetVisualObstruction(*(struct tagPOINT *)((int)this + 0x20));
        if ((short)v5 != 3) {
            if ((short)v5 == 4) {
                goto L004050d1;
            }
            v3 = 0;
        } else {
L004050d1:
            v3 = 1;
        }
    } while (!v7);
    v7 = ((int (*)(int))g_00541ce4)((int)this + 0x20);
    v2 = !v7;
    goto L0040507f;
L00405122:
    return 1;
}
