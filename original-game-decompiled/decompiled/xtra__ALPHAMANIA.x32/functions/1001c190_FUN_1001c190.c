
/* ==== FUN_1001c190 @ 1001c190 ==== 
 * signature: undefined __thiscall FUN_1001c190(void * this, int * param_1)
 * body: 1001c190-1001c1df
 */

void __thiscall FUN_1001c190(void *this,int *param_1)

{
  int *piVar1;
  
  do {
    while (piVar1 = this, param_1[6] <= piVar1[6]) {
      this = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) {
        if (*piVar1 != 0) {
          *(int **)(*piVar1 + 4) = param_1;
        }
        *param_1 = *piVar1;
        param_1[1] = (int)piVar1;
        *piVar1 = (int)param_1;
        return;
      }
    }
    this = (int *)piVar1[1];
  } while ((int *)piVar1[1] != (int *)0x0);
  if ((undefined4 *)piVar1[1] != (undefined4 *)0x0) {
    *(undefined4 *)piVar1[1] = param_1;
  }
  param_1[1] = piVar1[1];
  *param_1 = (int)piVar1;
  piVar1[1] = (int)param_1;
  return;
}


