
/* ==== FUN_00463f07 @ 00463f07 ==== 
 * signature: undefined __stdcall FUN_00463f07(uint * param_1, short param_2, undefined2 param_3)
 * body: 00463f07-00463f43
 */

void FUN_00463f07(uint *param_1,short param_2,undefined2 param_3)

{
  short sVar1;
  short local_8;
  undefined2 local_6;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = FUN_00463ec6((int *)param_1,param_2);
    if (sVar1 < 0) {
      local_8 = param_2;
      local_6 = param_3;
      FUN_004fbaf1(param_1,(undefined4 *)&local_8);
    }
  }
  return;
}


