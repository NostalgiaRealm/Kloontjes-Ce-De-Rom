
/* ==== FUN_1430_0b12 @ 1430:0b12 ==== 
 * signature: undefined __stdcall16far FUN_1430_0b12(undefined4 * param_1, undefined2 param_2)
 * body: 1430:0b12-1430:0b3e
 */

void __stdcall16far FUN_1430_0b12(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_1030_0044((int)param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1030_008e(2,(undefined4 *)CONCAT22(param_2,param_1));
    FUN_1430_0802((int)param_1,param_2);
  }
  return;
}


