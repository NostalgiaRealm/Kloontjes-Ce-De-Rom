
/* ==== FUN_004581af @ 004581af ==== 
 * signature: char __stdcall FUN_004581af(ushort param_1, undefined4 * param_2)
 * body: 004581af-00458201
 */

char FUN_004581af(ushort param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (((code *)PTR_FUN_0052a1d4 == FUN_004581af) || (DAT_0052812c != 0)) {
    puVar2 = FUN_00456d91(param_1,param_2,0);
    cVar1 = '\x01' - (puVar2 == (undefined4 *)0x0);
  }
  else {
    DAT_0052812c = 1;
    cVar1 = (*(code *)PTR_FUN_0052a1d4)((int)(short)param_1,param_2);
    DAT_0052812c = 0;
  }
  return cVar1;
}


