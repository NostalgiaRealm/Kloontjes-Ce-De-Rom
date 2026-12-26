
/* ==== FUN_10024e50 @ 10024e50 ==== 
 * signature: undefined __fastcall FUN_10024e50(int * param_1)
 * body: 10024e50-10024e7a
 */

void __fastcall FUN_10024e50(int *param_1)

{
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


