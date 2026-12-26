
/* ==== FUN_00443ca5 @ 00443ca5 ==== 
 * signature: undefined4 __stdcall FUN_00443ca5(int * param_1)
 * body: 00443ca5-00443cc5
 */

uint FUN_00443ca5(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(*param_1 + 0x36) != 0) {
    iVar1 = FUN_005040f3();
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
    if (iVar1 != 0) {
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


