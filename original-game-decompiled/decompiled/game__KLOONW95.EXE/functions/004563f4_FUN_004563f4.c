
/* ==== FUN_004563f4 @ 004563f4 ==== 
 * signature: undefined4 __stdcall FUN_004563f4(int * param_1)
 * body: 004563f4-00456448
 */

undefined4 FUN_004563f4(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t local_8;
  
  uVar2 = 0;
  local_8 = 0;
  if (*param_1 == 1) {
    uVar3 = FUN_00455b0b(param_1);
    FUN_00455ac2(param_1,&local_8);
    sVar1 = FUN_00483243(uVar3,local_8);
    FUN_00455b25(param_1);
    FUN_00455860(param_1);
    uVar2 = FUN_00455c3d((int)sVar1,param_1);
  }
  return uVar2;
}


