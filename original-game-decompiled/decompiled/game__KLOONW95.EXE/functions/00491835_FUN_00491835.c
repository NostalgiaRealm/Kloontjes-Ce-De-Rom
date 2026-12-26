
/* ==== FUN_00491835 @ 00491835 ==== 
 * signature: uint * __stdcall FUN_00491835(undefined4 * param_1)
 * body: 00491835-004918a3
 */

uint * FUN_00491835(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int local_14;
  undefined4 local_10;
  uint *local_c;
  
  puVar1 = (uint *)FUN_0042e5f0(param_1);
  local_c = (uint *)FUN_00478505();
  local_14 = 4;
  if (puVar1 != (uint *)0x0) {
    iVar3 = 0;
    FUN_005038de(puVar1);
    if (0 < *(int *)*puVar1) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 0x24;
        local_10 = *(undefined4 *)((*puVar1 - 0x20) + iVar2);
        iVar3 = iVar3 + 1;
        FUN_004785cd(local_c,&local_14);
      } while (iVar3 < *(int *)*puVar1);
    }
    FUN_00503904(puVar1);
  }
  return local_c;
}


