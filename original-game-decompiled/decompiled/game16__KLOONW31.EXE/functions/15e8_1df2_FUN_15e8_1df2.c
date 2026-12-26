
/* ==== FUN_15e8_1df2 @ 15e8:1df2 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_1df2(undefined4 * param_1, int param_2, undefined2 param_3, int * param_4)
 * body: 15e8:1df2-15e8:1e39
 */

undefined2 __stdcall16far
FUN_15e8_1df2(undefined4 *param_1,int param_2,undefined2 param_3,int *param_4)

{
  FUN_15e8_0f4a(param_1,CONCAT22(param_3,param_2),(int *)param_4,(int)((ulong)param_4 >> 0x10));
  (*(code *)*(undefined2 *)(param_2 + 0x20))();
  (*(code *)*(undefined2 *)(param_2 + 0x20))();
  return 0;
}


