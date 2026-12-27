// 0x00402880 OPEN flags=/O2 size=65
// OPEN: DIFFERENT size differs: the object's function "?fn_00402880@@YAXPAUS1@@H@Z" is 64 bytes, declared 65; DISTANCE order=17 size=1 slots=0 regs_local=10 regs_eval=0 bytes=56
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int f8; };
struct S2 { int unk0[17]; int f44; };
extern int g_00541d94;

void fn_00402880(S1 *p1, int p2)
{
    int v1;
    int v2;
    S2 *v3;
    int v4;

    if (p1->f8 <= 0) {
        v2 = 0;
    } else {
        for (v4 = 0; v4 < p1->f8; v4 = v4 + 1) {
            v1 = p1->f4;
            v2 = ((int *)v1)[v4];
            v3 = (S2 *)(int)((class CGraphicalObject *)v2)->GetProperties();
            if (v3) {
                if (v3->f44 == p2) {
                    goto L004028ba;
                }
            }
        }
    }
L004028ba:
    ;
}
