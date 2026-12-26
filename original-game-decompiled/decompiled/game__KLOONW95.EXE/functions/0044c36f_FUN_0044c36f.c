
/* ==== FUN_0044c36f @ 0044c36f ==== 
 * signature: undefined __stdcall FUN_0044c36f(undefined4 param_1, undefined4 * param_2)
 * body: 0044c36f-0044c3b3
 */

void FUN_0044c36f(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 **ppuVar5;
  undefined4 *local_8;
  
  ppuVar5 = &local_8;
  local_8 = (undefined4 *)0x0;
  puVar4 = &DAT_00523848;
  piVar3 = (int *)&DAT_00523f08;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,(int *)ppuVar5);
  if (iVar2 == 0) {
    FUN_0044c3c7(local_8,param_1);
  }
  *param_2 = local_8;
  return;
}


