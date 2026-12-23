#ifndef ENTRY_OPT_H
#define ENTRY_OPT_H

enum {
	CmdPrintSyntaxTree,
	CmdPrintReduceStep,
	CmdPreprocessOnly,
	CmdNoSemanticAnalysis,
	CmdOutput,
	CmdObject,
	CmdMipsEmulator,
	CmdMipsTarget,
	CmdMipsLegacy,
/* declare your own opt here
 */
	CmdHelp,
};

bool get_cmd_onoff(int arg);
char *get_cmd_value(int arg);

#endif
