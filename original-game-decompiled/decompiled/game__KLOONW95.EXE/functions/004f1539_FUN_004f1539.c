
/* ==== FUN_004f1539 @ 004f1539 ==== 
 * signature: undefined __stdcall FUN_004f1539(int * param_1)
 * body: 004f1539-004f1559
 */

void FUN_004f1539(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004f24a3(param_1);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)**(undefined4 **)(**(int **)(*piVar1 + 0x10) + 4) = 0;
  }
  return;
}


