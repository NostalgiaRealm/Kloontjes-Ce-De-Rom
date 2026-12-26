
/* ==== FUN_10009990 @ 10009990 ==== 
 * signature: undefined __fastcall FUN_10009990(undefined4 * param_1)
 * body: 10009990-100099e3
 */

void __fastcall FUN_10009990(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_1001b6d0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    if ((param_1[4] != 0) && (*(char *)(param_1 + 0x4c) != '\0')) {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_1[4]);
    }
    (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  }
  piVar1 = (int *)param_1[0x48];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (*(char *)((int)param_1 + 0x12d) != '\0') {
    FUN_10007af0((LPCSTR)(param_1 + 7));
  }
  return;
}


