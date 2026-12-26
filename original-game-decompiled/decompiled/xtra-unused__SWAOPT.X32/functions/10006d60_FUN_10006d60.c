
/* ==== FUN_10006d60 @ 10006d60 ==== 
 * signature: undefined __fastcall FUN_10006d60(undefined4 * param_1)
 * body: 10006d60-10006d73
 */

void __fastcall FUN_10006d60(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10015038;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


