
/* ==== FUN_14a8_05e2 @ 14a8:05e2 ==== 
 * signature: undefined __stdcall16far FUN_14a8_05e2(int * param_1, undefined2 param_2)
 * body: 14a8:05e2-14a8:0654
 */

void __stdcall16far FUN_14a8_05e2(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 local_6;
  
  if (*(long *)((int)DAT_1628_2592 + 0x38) != 0) {
    local_6 = (int *)CONCAT22(param_2,param_1);
    iVar1 = FUN_1608_5f78(param_1[3] - param_1[1]);
    param_1[3] = param_1[1] + *(int *)(iVar1 * 2 + 0x461e);
    iVar1 = FUN_1608_5f78(param_1[2] - *local_6);
    param_1[2] = *(int *)(iVar1 * 2 + 0x461e) + *local_6;
  }
  return;
}


