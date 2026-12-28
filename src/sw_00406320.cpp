// 0x00406320 MATCH flags=/O2 size=64
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
class CRoundMessenger { public: virtual void Unknown0(); virtual void Send(void *data, int size); };
__declspec(dllimport) CRoundMessenger * GetMessenger(void);
// The message type, the class and method names except the imported ones are guesses.
struct ObjectMessage { int type; unsigned long id_a; unsigned long id_b; };

void fn_00406320(CGraphicalObject *object)
{
    ObjectMessage *message = new ObjectMessage;
    object->GetID(&message->id_a, &message->id_b);
    message->type = 0x58;
    GetMessenger()->Send(message, sizeof(*message));
    delete message;
}
