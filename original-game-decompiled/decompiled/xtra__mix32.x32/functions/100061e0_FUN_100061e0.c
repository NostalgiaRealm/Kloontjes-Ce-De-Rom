
/* ==== FUN_100061e0 @ 100061e0 ==== 
 * signature: undefined __fastcall FUN_100061e0(undefined4 * param_1)
 * body: 100061e0-100061f3
 */

void __fastcall FUN_100061e0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1001b200;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


