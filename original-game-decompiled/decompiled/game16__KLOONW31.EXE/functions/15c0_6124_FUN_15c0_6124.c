
/* ==== FUN_15c0_6124 @ 15c0:6124 ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_6124(int param_1, undefined2 param_2)
 * body: 15c0:6124-15c0:615e;15c0:6160-15c0:619c;15c0:619e-15c0:61d9
 */

undefined4 __stdcall16far FUN_15c0_6124(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long local_16;
  uint local_12;
  undefined4 local_e;
  long local_a;
  undefined2 local_4;
  
  uVar1 = 0;
  uVar2 = 0;
  local_4 = uVar2;
  if (*(long *)*(undefined4 *)(param_1 + 0x1e) == 0) {
    local_16 = 0;
    local_12 = 0;
    local_e = local_16;
    local_a = local_16;
  }
  else {
    uVar1 = FUN_1450_3080(&local_16,unaff_SS,
                          (undefined4 *)*(undefined4 **)*(undefined4 *)(param_1 + 0x1e),
                          (int)((ulong)*(undefined4 **)*(undefined4 *)(param_1 + 0x1e) >> 0x10));
    local_4 = uVar2;
  }
  local_12 = local_12 & 0x7ff;
  if (local_e != 2) {
    if ((local_e._2_2_ != 0 || (int)local_e != 0) || (local_a != 2)) goto LAB_15c0_61a2;
  }
  local_12 = local_12 | 0x8000;
LAB_15c0_61a2:
  *(uint *)((int)*(undefined4 *)(param_1 + 0x1e) + 8) =
       local_12 | (*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 9) & 0x58) << 8;
  *(undefined1 *)((int)*(undefined4 *)(param_1 + 0x1e) + 10) = (undefined1)local_16;
  return CONCAT22(local_4,uVar1);
}


