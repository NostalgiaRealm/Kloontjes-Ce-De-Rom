
/* ==== FUN_10019740 @ 10019740 ==== 
 * signature: undefined __fastcall FUN_10019740(undefined4 * param_1)
 * body: 10019740-1001979b
 */

void __fastcall FUN_10019740(undefined4 *param_1)

{
  LPVOID pvVar1;
  undefined4 local_4;
  
  local_4 = 0;
  (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2],FUN_10019710,&local_4);
  (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2]);
  if ((LPVOID)param_1[4] != (LPVOID)0x0) {
    FUN_100253b0((LPVOID)param_1[4]);
  }
  FUN_10019a80((int)param_1);
  pvVar1 = (LPVOID)*param_1;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_10001050((int)pvVar1);
    FUN_100253b0(pvVar1);
  }
  return;
}


