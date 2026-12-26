
/* ==== EndOfLine @ 1002623b ==== 
 * signature: uint __stdcall EndOfLine(char * param_1, uint param_2, uint param_3)
 * body: 1002623b-1002625d
 * note: Library Function - Single Match  unsigned int __stdcall EndOfLine(char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    unsigned int __stdcall EndOfLine(char const *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

uint EndOfLine(char *param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  
  for (pcVar1 = param_1 + param_3; (pcVar1 < param_1 + param_2 && (*pcVar1 != '\r'));
      pcVar1 = pcVar1 + 1) {
  }
  return (int)pcVar1 - (int)param_1;
}


