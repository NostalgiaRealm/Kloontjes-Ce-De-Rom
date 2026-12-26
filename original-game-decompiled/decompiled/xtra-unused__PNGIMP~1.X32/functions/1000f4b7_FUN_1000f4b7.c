
/* ==== FUN_1000f4b7 @ 1000f4b7 ==== 
 * signature: undefined __cdecl FUN_1000f4b7(int * param_1, int * param_2)
 * body: 1000f4b7-1000f529
 */

void __cdecl FUN_1000f4b7(int *param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_1000fc04((void *)*param_2);
    *param_2 = 0;
  }
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_1000f52a((void *)*param_1);
    FUN_1000fc04((void *)*param_1);
    *param_1 = 0;
  }
  return;
}


