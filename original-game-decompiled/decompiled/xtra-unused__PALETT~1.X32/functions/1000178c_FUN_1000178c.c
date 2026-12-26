
/* ==== FUN_1000178c @ 1000178c ==== 
 * signature: undefined __fastcall FUN_1000178c(undefined4 * param_1)
 * body: 1000178c-100017b0
 */

void __fastcall FUN_1000178c(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10006360;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


