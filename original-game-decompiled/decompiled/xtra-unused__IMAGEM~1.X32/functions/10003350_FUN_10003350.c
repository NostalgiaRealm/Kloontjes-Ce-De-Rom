
/* ==== FUN_10003350 @ 10003350 ==== 
 * signature: undefined __fastcall FUN_10003350(int * param_1)
 * body: 10003350-1000335c
 */

void __fastcall FUN_10003350(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


