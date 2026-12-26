
/* ==== FUN_00424c64 @ 00424c64 ==== 
 * signature: int __stdcall FUN_00424c64(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00424c64-00424cb7
 */

int FUN_00424c64(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  FUN_00425ad5(param_1);
  iVar2 = FUN_00424b9e(param_1,param_3);
  sVar1 = *(short *)(param_1 + 0x80);
  if (sVar1 == 0) {
    iVar3 = FUN_004259cb(param_1,iVar2);
    *(undefined4 *)(iVar3 + 0x10) = param_2;
  }
  *(short *)(param_1 + 0x80) = sVar1;
  if (sVar1 != 0) {
    iVar2 = -1;
  }
  FUN_00425afb(param_1);
  return iVar2;
}


