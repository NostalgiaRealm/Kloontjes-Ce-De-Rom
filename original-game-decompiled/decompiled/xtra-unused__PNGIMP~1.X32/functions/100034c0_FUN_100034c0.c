
/* ==== FUN_100034c0 @ 100034c0 ==== 
 * signature: undefined __fastcall FUN_100034c0(undefined4 * param_1)
 * body: 100034c0-100034e4
 */

void __fastcall FUN_100034c0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1002d3f8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


