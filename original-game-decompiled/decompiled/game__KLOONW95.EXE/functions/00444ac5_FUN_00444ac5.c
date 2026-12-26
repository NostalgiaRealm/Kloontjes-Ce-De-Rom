
/* ==== FUN_00444ac5 @ 00444ac5 ==== 
 * signature: undefined4 __stdcall FUN_00444ac5(int * param_1)
 * body: 00444ac5-00444af8
 */

undefined4 FUN_00444ac5(int *param_1)

{
  undefined2 extraout_var;
  undefined2 uVar1;
  undefined2 local_6;
  
  if (*(int *)(*param_1 + 0x3a) == 0) {
    local_6 = 0;
    uVar1 = 0;
  }
  else {
    FUN_00504594();
    uVar1 = extraout_var;
  }
  return CONCAT22(uVar1,local_6);
}


