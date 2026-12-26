
/* ==== FUN_15c0_149e @ 15c0:149e ==== 
 * signature: undefined __stdcall16far FUN_15c0_149e(byte param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c0:149e-15c0:14f9
 */

void __stdcall16far FUN_15c0_149e(byte param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (*(byte *)((int)*param_2 + 0xd) != param_1) {
    uVar1 = FUN_15c0_1f6e(param_2,param_3);
    if ((char)uVar1 != '\0') {
      if (*(int *)*param_2 == 0) {
        FUN_1440_146a(param_1,param_2,param_3);
        return;
      }
      if (*(int *)*param_2 != 1) {
        return;
      }
      FUN_13c0_0ee4(param_1,param_2,param_3);
    }
  }
  return;
}


