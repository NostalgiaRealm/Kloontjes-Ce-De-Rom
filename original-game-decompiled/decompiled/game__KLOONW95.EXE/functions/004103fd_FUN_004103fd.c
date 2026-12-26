
/* ==== FUN_004103fd @ 004103fd ==== 
 * signature: undefined __stdcall FUN_004103fd(int param_1, undefined1 * param_2)
 * body: 004103fd-00410478
 */

void FUN_004103fd(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort local_2;
  
  if (param_1 == 0) {
    local_2 = *(ushort *)(param_2 + 6);
  }
  FUN_00410019(param_2 + 6);
  if (param_1 != 0) {
    local_2 = *(ushort *)(param_2 + 6);
  }
  FUN_0041002a(param_2);
  FUN_00410019(param_2 + 4);
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    FUN_00410019(param_2 + uVar2 * 8 + 8);
    FUN_00410019(param_2 + uVar2 * 8 + 10);
    FUN_00410019(param_2 + uVar2 * 8 + 0xc);
    FUN_00410019(param_2 + uVar2 * 8 + 0xe);
    uVar2 = (uint)uVar1;
  } while (uVar1 <= local_2);
  return;
}


