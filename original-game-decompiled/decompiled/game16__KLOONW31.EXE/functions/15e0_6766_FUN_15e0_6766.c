
/* ==== FUN_15e0_6766 @ 15e0:6766 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6766(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, char param_5)
 * body: 15e0:6766-15e0:679d
 */

void __stdcall16far
FUN_15e0_6766(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,char param_5)

{
  undefined2 unaff_SS;
  int local_4;
  
  local_4 = *param_3;
  if (param_5 != '\0') {
    FUN_1148_18e4((undefined1 *)&local_4,unaff_SS);
  }
  FUN_11a8_01ee((ulong)(uint)((local_4 + 1) * 2),(undefined1 *)CONCAT22(param_4,param_3));
  return;
}


