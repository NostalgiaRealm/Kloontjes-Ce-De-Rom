
/* ==== FUN_00434a8f @ 00434a8f ==== 
 * signature: undefined4 __stdcall FUN_00434a8f(undefined4 param_1, int param_2)
 * body: 00434a8f-00434b5e
 */

uint FUN_00434a8f(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  short sVar6;
  short local_4;
  short sStack_2;
  
  iVar1 = FUN_0041701e(param_1);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_004171cf(iVar1,1);
    uVar3 = 0;
    if (((iVar2 != 0) && (uVar3 = FUN_0041f7c6(param_1,&local_4), (char)uVar3 != '\0')) &&
       (1 < *(short *)(iVar1 + 0x1c))) {
      piVar4 = FUN_004be055((undefined4 *)(iVar1 + 0x14));
      sStack_2 = *(short *)(iVar1 + 0x22) - *(short *)(iVar1 + 0x1e);
      if (0x10 < sStack_2) {
        sStack_2 = 0x10;
      }
      sVar6 = 0;
      iVar1 = 0;
      do {
        if (sVar6 < sStack_2) {
          *(undefined2 *)(param_2 + sVar6 * 2) = *(undefined2 *)(*piVar4 + iVar1 * 2);
        }
        else {
          *(undefined2 *)(param_2 + sVar6 * 2) = 0;
        }
        sVar6 = sVar6 + 1;
        iVar1 = iVar1 + (short)((short)piVar4[1] >> 1);
      } while (sVar6 < 0x10);
      FUN_004be07f();
      uVar5 = FUN_0041f71c(param_1,local_4);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


