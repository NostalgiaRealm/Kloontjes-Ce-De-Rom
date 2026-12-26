
/* ==== FUN_004b1e45 @ 004b1e45 ==== 
 * signature: undefined4 __stdcall FUN_004b1e45(undefined4 param_1, byte * param_2, undefined4 param_3, uint param_4)
 * body: 004b1e45-004b1e70
 */

uint FUN_004b1e45(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004a40b7(param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (iVar1 < 1) {
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  else {
    uVar2 = FUN_004a4420(iVar1);
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


