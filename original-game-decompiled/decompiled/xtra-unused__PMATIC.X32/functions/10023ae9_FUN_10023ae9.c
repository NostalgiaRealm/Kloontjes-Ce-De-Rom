
/* ==== FUN_10023ae9 @ 10023ae9 ==== 
 * signature: int * __fastcall FUN_10023ae9(int param_1)
 * body: 10023ae9-10023af9
 */

int * __fastcall FUN_10023ae9(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_1001df50(param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x5c);
  }
  return piVar1;
}


