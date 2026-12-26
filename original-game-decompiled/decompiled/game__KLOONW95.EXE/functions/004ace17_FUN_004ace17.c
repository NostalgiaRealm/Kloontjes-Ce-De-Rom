
/* ==== FUN_004ace17 @ 004ace17 ==== 
 * signature: undefined __stdcall FUN_004ace17(char * param_1, short param_2)
 * body: 004ace17-004ace49
 */

void FUN_004ace17(char *param_1,short param_2)

{
  uint *puVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  
  puVar1 = (uint *)FUN_004acdb2();
  iVar3 = (int)param_2;
  piVar4 = &local_8;
  sVar2 = _strlen(param_1);
  FUN_004ec78e(puVar1,param_1,sVar2,iVar3,piVar4);
  return;
}


