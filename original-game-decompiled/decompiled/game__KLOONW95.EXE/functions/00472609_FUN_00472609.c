
/* ==== FUN_00472609 @ 00472609 ==== 
 * signature: short __stdcall FUN_00472609(int * param_1, undefined4 * param_2)
 * body: 00472609-0047268d
 */

short FUN_00472609(int *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint local_8;
  
  sVar1 = FUN_0042651b(*param_1,&local_8,4);
  if (sVar1 == 0) {
    local_8 = FUN_005030cf(local_8);
    uVar2 = FUN_00502f4f(local_8,1);
    *param_2 = uVar2;
    sVar1 = DAT_0052b3c4;
    if (DAT_0052b3c4 == 0) {
      FUN_005038de((uint *)*param_2);
      sVar1 = FUN_0042651b(*param_1,*(void **)*param_2,local_8);
      FUN_00503904((uint *)*param_2);
      if (sVar1 != 0) {
        FUN_00502f5f((uint *)*param_2);
        *param_2 = 0;
      }
    }
  }
  return sVar1;
}


