
/* ==== FUN_00422de1 @ 00422de1 ==== 
 * signature: undefined __stdcall FUN_00422de1(int param_1)
 * body: 00422de1-00422e3a
 */

void FUN_00422de1(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  puVar1 = (undefined4 *)(param_1 + 0x8a);
  if ((uint *)*puVar1 != (uint *)0x0) {
    piVar4 = (int *)(param_1 + 0x8e);
    puVar2 = (undefined4 *)FUN_005038de((uint *)*puVar1);
    if (0 < *piVar4) {
      do {
        if ((uint *)*puVar2 != (uint *)0x0) {
          FUN_00502f5f((uint *)*puVar2);
        }
        puVar2 = puVar2 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar4);
    }
    FUN_00503904((uint *)*puVar1);
    FUN_00502f5f((uint *)*puVar1);
    *piVar4 = 0;
    *puVar1 = 0;
  }
  return;
}


