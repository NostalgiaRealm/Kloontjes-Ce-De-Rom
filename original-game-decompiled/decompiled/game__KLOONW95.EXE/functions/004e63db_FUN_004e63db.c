
/* ==== FUN_004e63db @ 004e63db ==== 
 * signature: undefined __stdcall FUN_004e63db(int * param_1, int param_2)
 * body: 004e63db-004e6403
 */

void FUN_004e63db(int *param_1,int param_2)

{
  if (((param_1 != (int *)0x0) && (*(char *)(*param_1 + 0x5f2b) != '\0')) &&
     (param_2 < *(short *)(*param_1 + 0x5f1a))) {
    FUN_004e60f7(param_1);
  }
  return;
}


