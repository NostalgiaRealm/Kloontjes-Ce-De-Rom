
/* ==== FUN_1610_2c20 @ 1610:2c20 ==== 
 * signature: undefined __stdcall16far FUN_1610_2c20(undefined4 * param_1, undefined2 * param_2, undefined2 * param_3, int param_4, int param_5)
 * body: 1610:2c20-1610:2c71
 */

void __stdcall16far
FUN_1610_2c20(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_1610_2b60(param_1,param_4,param_5);
  if (*(long *)(param_4 + 0x10) == 0) {
    *param_2 = *(undefined2 *)(param_4 + 4);
    uVar1 = *(undefined2 *)(param_4 + 6);
    uVar2 = *(undefined2 *)(param_4 + 8);
  }
  else {
    *param_2 = *(undefined2 *)(param_4 + 0xe);
    uVar1 = *(undefined2 *)(param_4 + 10);
    uVar2 = *(undefined2 *)(param_4 + 0xc);
  }
  *param_3 = uVar1;
  ((undefined2 *)param_3)[1] = uVar2;
  return;
}


