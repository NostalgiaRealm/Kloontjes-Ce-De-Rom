
/* ==== FUN_004917c5 @ 004917c5 ==== 
 * signature: uint * __stdcall FUN_004917c5(undefined4 * param_1)
 * body: 004917c5-00491834
 */

uint * FUN_004917c5(undefined4 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8 [2];
  
  puVar1 = (uint *)FUN_0042e5f0(param_1);
  puVar2 = (uint *)FUN_00478505();
  if (puVar1 != (uint *)0x0) {
    iVar4 = 0;
    FUN_005038de(puVar1);
    if (0 < *(int *)*puVar1) {
      iVar5 = 0;
      do {
        iVar3 = *puVar1 + iVar5;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x24;
        FUN_004821f1(local_8,(byte *)(iVar3 + 8));
        FUN_004785cd(puVar2,local_8);
      } while (iVar4 < *(int *)*puVar1);
    }
    FUN_00503904(puVar1);
  }
  return puVar2;
}


