// 0x00406360 MATCH flags=/O2 size=82
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
class CRoundMessenger { public: virtual void Unknown0(); virtual void Send(void *data, int size); };
__declspec(dllimport) CRoundMessenger * GetMessenger(void);
// The message type, the class and method names except the imported ones are guesses.
struct TwoObjectMessage { int type; unsigned long id_a; unsigned long id_b; unsigned long other_a; unsigned long other_b; };

void fn_00406360(CGraphicalObject *object, CGraphicalObject *other)
{
    TwoObjectMessage *message = new TwoObjectMessage;
    object->GetID(&message->id_a, &message->id_b);
    message->type = 0x50;
    other->GetID(&message->other_a, &message->other_b);
    GetMessenger()->Send(message, sizeof(*message));
    delete message;
}
