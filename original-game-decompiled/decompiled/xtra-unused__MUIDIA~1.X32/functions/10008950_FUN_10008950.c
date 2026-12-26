
/* ==== FUN_10008950 @ 10008950 ==== 
 * signature: undefined __fastcall FUN_10008950(undefined4 * param_1)
 * body: 10008950-10008963
 */

void __fastcall FUN_10008950(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10020b34;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


