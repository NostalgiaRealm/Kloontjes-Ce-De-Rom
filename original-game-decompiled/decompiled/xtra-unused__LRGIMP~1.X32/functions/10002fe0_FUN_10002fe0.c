
/* ==== FUN_10002fe0 @ 10002fe0 ==== 
 * signature: undefined __fastcall FUN_10002fe0(undefined4 * param_1)
 * body: 10002fe0-10002ff3
 */

void __fastcall FUN_10002fe0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1000b350;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


