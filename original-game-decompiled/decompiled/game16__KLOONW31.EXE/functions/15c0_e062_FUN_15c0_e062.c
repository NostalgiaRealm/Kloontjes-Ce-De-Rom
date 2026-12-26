
/* ==== FUN_15c0_e062 @ 15c0:e062 ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_e062(int param_1, undefined2 param_2)
 * body: 15c0:e062-15c0:e0a0;15c0:e0a2-15c0:e0f9
 */

undefined4 __stdcall16far FUN_15c0_e062(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  char local_7;
  undefined4 local_6;
  
  local_7 = '\0';
  local_6 = 0;
  uVar2 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(param_1 + 0x20),
                        (uint)((ulong)*(undefined4 *)(param_1 + 0x20) >> 0x10));
  if ((int)((ulong)uVar2 >> 0x10) == 0) {
    if ((int)uVar2 == 0) {
      uVar1 = FUN_1440_022e(param_1,param_2);
      local_7 = (char)uVar1;
    }
    else if ((int)uVar2 == 1) {
      local_7 = FUN_13c0_12dc(param_1,param_2);
    }
  }
  if (*(long *)(param_1 + 0x34) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (local_7 != '\0') {
    local_6 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(param_1 + 0x26) = 0;
    FUN_1130_0d46();
  }
  return local_6;
}


