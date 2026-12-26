
/* ==== xcptlookup @ 1000c450 ==== 
 * signature: uint __cdecl xcptlookup(int param_1, int * param_2)
 * body: 1000c450-1000c47e
 * note: Library Function - Single Match  _xcptlookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xcptlookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl xcptlookup(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_100171ec * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


