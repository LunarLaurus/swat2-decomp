// 0x00405130 OPEN flags=/O2 size=185
// OPEN: DIFFERENT size differs: the object's function "?fn_00405130@S1@@QAEDXZ" is 192 bytes, declared 185 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=20 size=7 slots=0 regs_local=0 regs_eval=2 bytes=129
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CObstructionObj;
struct tagPOINT;
class __declspec(dllimport) CObstructionObj { public: unsigned short GetVisualObstruction(struct tagPOINT &); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int unk28[11]; S2 *f54; int fn_00405070(void); char fn_00405130(void); };
struct S2 { int unk0[41]; int fa4; };
extern int g_00541ce4;
extern int g_005d2fe0;
int __stdcall fn_00512920(int, int, int, int);

char S1::fn_00405130(void)
{
    int v2;
    unsigned char v3;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v12;
    int v13;

    v3 = 0;
    v12 = 1;
    do {
        v2 = 0;
L0040513f:
        if (v12 == 0) {
            if (!v2) {
                return 0;
            }
        }
        v5 = this->f20;
        v6 = this->f24;
        v7 = (int)this + 0x20;
        v8 = v5 << 4;
        v9 = v6 << 4;
        this->f18 = v8;
        this->f1c = v9;
        if (fn_00512920(v8, v9, 0x10, 0) != 0) {
            if (v3 != 0) {
                goto L004051e2;
            }
            v13 = (int)((class CObstructionObj *)this->f54->fa4)->GetVisualObstruction(*(struct tagPOINT *)((int)this + 0x20));
            if ((short)v13 == 3) {
                goto L004051e2;
            }
            if ((short)v13 == 4) {
                goto L004051e2;
            }
            return this->fn_00405070();
        }
        v10 = (int)((class CObstructionObj *)this->f54->fa4)->GetVisualObstruction(*(struct tagPOINT *)v7);
        if ((short)v10 != 3) {
            if ((short)v10 == 4) {
                goto L00405191;
            }
            v3 = 0;
        } else {
L00405191:
            v3 = 1;
        }
    } while (!v12);
    v12 = ((int (*)(int))g_00541ce4)(v7);
    v2 = !v12;
    goto L0040513f;
L004051e2:
    return 1;
}
