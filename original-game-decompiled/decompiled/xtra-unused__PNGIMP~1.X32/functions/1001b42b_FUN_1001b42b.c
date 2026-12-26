
/* ==== FUN_1001b42b @ 1001b42b ==== 
 * signature: undefined __cdecl FUN_1001b42b(int param_1, int param_2, int param_3)
 * body: 1001b42b-1001b4d7;1001b4dd-1001b5c8
 */

void __cdecl FUN_1001b42b(int param_1,int param_2,int param_3)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  uVar2 = *(ushort *)(param_2 + 2);
  local_8 = 0;
  local_14 = 7;
  local_18 = 4;
  if (uVar2 == 0) {
    local_14 = 0x8a;
    local_18 = 3;
  }
  *(undefined2 *)(param_2 + 6 + param_3 * 4) = 0xffff;
  local_20 = (uint)uVar2;
  for (local_1c = 0; local_1c <= param_3; local_1c = local_1c + 1) {
    uVar3 = (uint)*(ushort *)(param_2 + 6 + local_1c * 4);
    local_8 = local_8 + 1;
    if ((local_14 <= local_8) || (uVar3 != local_20)) {
      if (local_8 < local_18) {
        *(short *)(param_1 + 0xa70 + local_20 * 4) =
             *(short *)(param_1 + 0xa70 + local_20 * 4) + (short)local_8;
      }
      else if (local_20 == 0) {
        if (local_8 < 0xb) {
          *(short *)(param_1 + 0xab4) = *(short *)(param_1 + 0xab4) + 1;
        }
        else {
          *(short *)(param_1 + 0xab8) = *(short *)(param_1 + 0xab8) + 1;
        }
      }
      else {
        if (local_20 != local_c) {
          psVar1 = (short *)(param_1 + 0xa70 + local_20 * 4);
          *psVar1 = *psVar1 + 1;
        }
        *(short *)(param_1 + 0xab0) = *(short *)(param_1 + 0xab0) + 1;
      }
      local_8 = 0;
      local_c = local_20;
      if (uVar3 == 0) {
        local_14 = 0x8a;
        local_18 = 3;
      }
      else if (uVar3 == local_20) {
        local_14 = 6;
        local_18 = 3;
      }
      else {
        local_14 = 7;
        local_18 = 4;
      }
    }
    local_20 = uVar3;
  }
  return;
}


