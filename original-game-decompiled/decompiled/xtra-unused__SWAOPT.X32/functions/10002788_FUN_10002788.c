
/* ==== FUN_10002788 @ 10002788 ==== 
 * signature: undefined __fastcall FUN_10002788(undefined4 * param_1)
 * body: 10002788-1000279b
 */

void __fastcall FUN_10002788(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10014028;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


