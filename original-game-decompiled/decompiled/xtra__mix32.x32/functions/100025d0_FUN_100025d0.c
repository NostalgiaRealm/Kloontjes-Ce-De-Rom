
/* ==== FUN_100025d0 @ 100025d0 ==== 
 * signature: undefined __fastcall FUN_100025d0(undefined4 * param_1)
 * body: 100025d0-100025e3
 */

void __fastcall FUN_100025d0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1001b060;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


