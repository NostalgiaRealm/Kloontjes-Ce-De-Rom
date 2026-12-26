
/* ==== FUN_004fdb32 @ 004fdb32 ==== 
 * signature: undefined __stdcall FUN_004fdb32(undefined * param_1)
 * body: 004fdb32-004fdb62
 */

void FUN_004fdb32(undefined *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x16);
  FUN_004fd96c(param_1);
  if ((uVar1 & 2) == 0) {
    FUN_004a7e1b((uint)param_1);
  }
  return;
}


