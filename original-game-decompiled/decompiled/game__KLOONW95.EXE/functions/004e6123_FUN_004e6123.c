
/* ==== FUN_004e6123 @ 004e6123 ==== 
 * signature: undefined __stdcall FUN_004e6123(int * param_1)
 * body: 004e6123-004e61d8
 */

void FUN_004e6123(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint local_50;
  int local_4c [2];
  int local_44 [17];
  
  if ((param_1 != (int *)0x0) && (iVar3 = *param_1, *(int *)(iVar3 + 0x5f8a) != 0)) {
    puVar1 = (undefined4 *)(iVar3 + 0x5f76);
    if (((int *)*puVar1 != (int *)0x0) && (piVar2 = (int *)(iVar3 + 0x5f7a), *piVar2 == 0)) {
      iVar4 = FUN_004e2adf((int *)*puVar1);
      *piVar2 = 1;
      for (; iVar4 != -1; iVar4 = FUN_004e2aeb((int *)*puVar1,iVar4)) {
        FUN_004e2ac6((int *)*puVar1,iVar4,local_4c,&local_50);
        if ((local_50 & 2) != 0) {
          FUN_004e3ab9(param_1,local_4c,local_44);
          local_50 = 4;
          FUN_00466635((int *)*puVar1,iVar4,4);
        }
      }
      *piVar2 = 0;
      *(undefined4 *)(iVar3 + 0x5f8a) = 0;
      FUN_00465ce7((int *)*puVar1);
    }
  }
  return;
}


