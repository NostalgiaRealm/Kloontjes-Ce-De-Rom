
/* ==== FUN_1000cbf8 @ 1000cbf8 ==== 
 * signature: undefined __fastcall FUN_1000cbf8(undefined4 * param_1)
 * body: 1000cbf8-1000cc3c
 */

void __fastcall FUN_1000cbf8(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_10017988;
  if (*(char *)((int)param_1 + 0x22) != '\0') {
    (**(code **)(*(int *)param_1[10] + 0x18))((int *)param_1[10],param_1[0xb],param_1);
  }
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


