
/* ==== FUN_10011710 @ 10011710 ==== 
 * signature: undefined __fastcall FUN_10011710(int * param_1)
 * body: 10011710-10011741
 */

void __fastcall FUN_10011710(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x84))();
  FUN_10013fe6(piVar1);
  FUN_10013a58(param_1);
  FUN_1001402f();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  return;
}


