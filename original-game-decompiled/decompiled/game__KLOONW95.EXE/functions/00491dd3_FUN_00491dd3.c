
/* ==== FUN_00491dd3 @ 00491dd3 ==== 
 * signature: undefined __stdcall FUN_00491dd3(undefined4 * param_1, char param_2)
 * body: 00491dd3-00491e1c
 */

void FUN_00491dd3(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 local_8 [2];
  
  uVar1 = DAT_005334f4;
  if (param_2 == '\0') {
    DAT_005334f4 = 0;
    FUN_00495225((int *)0x0,param_1,param_1,local_8);
    DAT_005334f4 = uVar1;
  }
  else {
    FUN_0049520d((int *)0x0,param_1,param_1);
  }
  return;
}


