
/* ==== FUN_0040fe1b @ 0040fe1b ==== 
 * signature: undefined __stdcall FUN_0040fe1b(ushort param_1)
 * body: 0040fe1b-0040fe50
 */

void FUN_0040fe1b(ushort param_1)

{
  int *piVar1;
  
  if ((5 < param_1) && (piVar1 = &DAT_005370f0 + param_1, *piVar1 != 0)) {
    FUN_004deacc(DAT_0053740c);
    DestroyCursor((HCURSOR)*piVar1);
    *piVar1 = 0;
  }
  return;
}


