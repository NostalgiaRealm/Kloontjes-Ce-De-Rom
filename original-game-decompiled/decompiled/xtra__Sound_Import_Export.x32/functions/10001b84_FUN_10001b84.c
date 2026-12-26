
/* ==== FUN_10001b84 @ 10001b84 ==== 
 * signature: undefined __fastcall FUN_10001b84(undefined4 * param_1)
 * body: 10001b84-10001b9a
 */

void __fastcall FUN_10001b84(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x809];
  *param_1 = &PTR_FUN_10017128;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


