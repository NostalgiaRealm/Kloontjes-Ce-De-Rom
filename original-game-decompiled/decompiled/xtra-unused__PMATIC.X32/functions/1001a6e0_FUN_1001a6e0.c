
/* ==== FUN_1001a6e0 @ 1001a6e0 ==== 
 * signature: undefined __fastcall FUN_1001a6e0(int * param_1)
 * body: 1001a6e0-1001a711
 */

void __fastcall FUN_1001a6e0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x84))();
  FUN_1001cfb6(piVar1);
  FUN_1001ca28(param_1);
  FUN_1001cfff();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  return;
}


