
/* ==== FUN_100089c0 @ 100089c0 ==== 
 * signature: undefined __fastcall FUN_100089c0(undefined4 * param_1)
 * body: 100089c0-100089d3
 */

void __fastcall FUN_100089c0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10020b30;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


