
/* ==== FUN_10013d10 @ 10013d10 ==== 
 * signature: undefined __fastcall FUN_10013d10(undefined4 * param_1)
 * body: 10013d10-10013d23
 */

void __fastcall FUN_10013d10(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10020c98;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


