
/* ==== FUN_00490d2c @ 00490d2c ==== 
 * signature: undefined4 __stdcall FUN_00490d2c(undefined4 param_1, int * param_2, uint param_3)
 * body: 00490d2c-00490d4a
 */

undefined4 FUN_00490d2c(undefined4 param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar2 = *(uint *)(*param_2 + 0x38) & param_3;
    uVar1 = CONCAT31((int3)(uVar2 >> 8),'\x01' - (uVar2 == 0));
  }
  return uVar1;
}


