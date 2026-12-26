
/* ==== FUN_1001c0c0 @ 1001c0c0 ==== 
 * signature: undefined __fastcall FUN_1001c0c0(int * param_1)
 * body: 1001c0c0-1001c11a
 */

void __fastcall FUN_1001c0c0(int *param_1)

{
  if (param_1[4] != 0) {
    FUN_1001fd20((void *)param_1[7],param_1[4]);
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    FUN_1001fd20((void *)param_1[7],param_1[5]);
    param_1[5] = 0;
  }
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


