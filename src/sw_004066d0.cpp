// 0x004066d0 MATCH flags=/O2 /MD size=55
// Names are guesses.
class CRoundMessenger;
struct CRoundMessenger_v { virtual void vf0(); virtual void Send(void *, int); };
class __declspec(dllimport) CRoundMessenger { public: virtual void vf0(); virtual void Send(void *, int); };
__declspec(dllimport) CRoundMessenger *GetMessenger(void);
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
struct Msg { int type; unsigned long a; unsigned long b; };

void fn_004066d0(CGraphicalObject *obj)
{
    Msg m;
    m.type = 0x5c;
    obj->GetID(&m.a, &m.b);
    GetMessenger()->Send(&m, sizeof(m));
}
