
/* ==== FUN_10005300 @ 10005300 ==== 
 * signature: undefined __stdcall FUN_10005300(int * param_1)
 * body: 10005300-10005340
 */

void FUN_10005300(int *param_1)

{
  if (param_1 != (int *)0x0) {
    DAT_10078168 = DAT_10078168 + -1;
    if (DAT_10078168 == 0) {
      FUN_10024d5b(DAT_10078160);
      FUN_10024d5b(DAT_10078164);
    }
    if (*param_1 != 0) {
      FUN_10024d5b(*param_1);
    }
  }
  return;
}


