#include "MyLibraries.h"
#include "Animator.h"

class AnimatorHolder {
	static list<Animator*> running, suspended;
	struct ProgressFunctor {
		timestamp_t t;
		void operator()(Animator* a) const { a->Progress(t); }
		ProgressFunctor(timestamp_t _t) : t(_t) {}
	};
public:
	AnimatorHolder(void) {}
	static void Register(Animator* a); 
	static void Cancel(Animator* a);
	static void MarkAsRunning(Animator* a);
	static void MarkAsSuspended(Animator* a);
	static void Progress(timestamp_t currTime);
	static void CleanUp(void);
	static void Remove(Animator* a);
};