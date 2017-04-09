#ifndef OPT_H
#define OPT_H

enum {
	CmdPrintSyntaxTree,
	CmdPrintReduceStep,
	CmdPreprocessOnly,
	CmdNoSemanticAnalysis,
	CmdPrintIR,
/* declare your own opt here
 */
	CmdHelp,
};

bool get_cmd_onoff(int arg);
char *get_cmd_value(int arg);

#endif
