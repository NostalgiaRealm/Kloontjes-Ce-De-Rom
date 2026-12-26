
/* ==== FUN_00409366 @ 00409366 ==== 
 * signature: undefined __stdcall FUN_00409366(int param_1, undefined4 param_2)
 * body: 00409366-0040938a
 */

void FUN_00409366(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x58);
  *(char *)*piVar2 = (char)param_2;
  iVar1 = *piVar2;
  *piVar2 = iVar1 + 1;
  *(char *)(iVar1 + 1) = (char)((uint)param_2 >> 8);
  iVar1 = *piVar2;
  *piVar2 = iVar1 + 1;
  *(char *)(iVar1 + 1) = (char)((uint)param_2 >> 0x10);
  *piVar2 = *piVar2 + 1;
  return;
}


