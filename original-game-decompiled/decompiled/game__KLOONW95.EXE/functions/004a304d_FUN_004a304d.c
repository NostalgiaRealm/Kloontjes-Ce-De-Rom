
/* ==== FUN_004a304d @ 004a304d ==== 
 * signature: undefined __stdcall FUN_004a304d(int * param_1)
 * body: 004a304d-004a3072
 */

void FUN_004a304d(int *param_1)

{
  char cVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_005299ac != 0)) {
    cVar1 = FUN_004a2fbd(param_1);
    if (cVar1 != '\0') {
      FUN_00429ca4(param_1);
    }
  }
  return;
}


