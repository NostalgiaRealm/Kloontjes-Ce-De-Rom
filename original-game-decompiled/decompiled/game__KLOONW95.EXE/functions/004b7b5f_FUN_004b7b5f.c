
/* ==== FUN_004b7b5f @ 004b7b5f ==== 
 * signature: undefined __stdcall FUN_004b7b5f(int param_1, uint * param_2)
 * body: 004b7b5f-004b7bb2
 */

void FUN_004b7b5f(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14 [4];
  
  uVar1 = FUN_00458410();
  *param_2 = uVar1;
  if (0 < param_1) {
    do {
      iVar2 = param_1 * 0x10;
      if (0x7fff < param_1 * 0x10) {
        iVar2 = 0x7fff;
      }
      FUN_00456d91(0xffff,local_14,(short)iVar2);
      uVar3 = FUN_00458410();
      *param_2 = uVar3;
    } while ((int)(uVar3 - uVar1) < param_1);
  }
  return;
}


