
/* ==== FUN_0041057f @ 0041057f ==== 
 * signature: undefined __stdcall FUN_0041057f(int param_1, ushort * param_2)
 * body: 0041057f-0041061e
 */

void FUN_0041057f(int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort local_2;
  
  if (param_1 == 0) {
    local_2 = *param_2;
  }
  FUN_00410019((undefined1 *)param_2);
  if (param_1 != 0) {
    local_2 = *param_2;
  }
  FUN_0041002a((undefined1 *)(param_2 + 1));
  FUN_00410019((undefined1 *)(param_2 + 3));
  FUN_0041002a((undefined1 *)(param_2 + 4));
  FUN_0041002a((undefined1 *)(param_2 + 6));
  uVar2 = 0;
  if (local_2 != 0) {
    do {
      uVar1 = (short)uVar2 + 1;
      FUN_004100c4((undefined1 *)(param_2 + uVar2 * 8 + 8),6);
      FUN_00410019((undefined1 *)(param_2 + uVar2 * 8 + 0xb));
      FUN_00410019((undefined1 *)(param_2 + uVar2 * 8 + 0xc));
      FUN_00410019((undefined1 *)(param_2 + uVar2 * 8 + 0xd));
      FUN_0041002a((undefined1 *)(param_2 + uVar2 * 8 + 0xe));
      uVar2 = (uint)uVar1;
    } while (uVar1 < local_2);
  }
  return;
}


