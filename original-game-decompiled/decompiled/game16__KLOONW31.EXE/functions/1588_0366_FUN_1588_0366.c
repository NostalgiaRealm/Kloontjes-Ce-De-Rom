
/* ==== FUN_1588_0366 @ 1588:0366 ==== 
 * signature: undefined __cdecl16far FUN_1588_0366(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 1588:0366-1588:03c3
 */

void __cdecl16far
FUN_1588_0366(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined2 *puVar1;
  
  if (param_4 != 0 || param_3 != 0) {
    if (*(int *)(param_3 + 10) != 0 || *(int *)(param_3 + 8) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_3 + 8) + 8);
      (*(code *)*puVar1)();
    }
    *(undefined2 *)(param_3 + 8) = (undefined4 *)param_5;
    *(undefined2 *)(param_3 + 10) = param_5._2_2_;
    if (param_5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_5 + 4);
      (*(code *)*puVar1)();
    }
  }
  return;
}


