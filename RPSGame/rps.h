#ifndef RPS_H
#define RPS_H

#ifdef __cplusplus
extern "C" {
#endif
	void printWelcome();
	int printOptions();
	int RPSGame(const char* playera, const char* playerb);
#ifdef __cplusplus
}
#endif

#endif
