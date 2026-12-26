
/* ==== FUN_15c8_636a @ 15c8:636a ==== 
 * signature: undefined __stdcall16far FUN_15c8_636a(int * param_1, undefined2 param_2)
 * body: 15c8:636a-15c8:63ed
 */

void __stdcall16far FUN_15c8_636a(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_6;
  
  local_6 = 0;
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (*(long *)(iVar1 + 0x34) != 0) {
    local_6 = FUN_1068_03d0(*(undefined4 *)(iVar1 + 0x34));
  }
  if (*(long *)(iVar1 + 0x38) != 0) {
    uVar3 = FUN_1068_03d0(*(undefined4 *)(iVar1 + 0x38));
    local_6 = CONCAT22(local_6._2_2_ + (int)((ulong)uVar3 >> 0x10) +
                       (uint)CARRY2((uint)local_6,(uint)uVar3),(uint)local_6 + (uint)uVar3);
  }
  if (*(long *)(iVar1 + 0x3c) != 0) {
    uVar3 = FUN_1068_03d0(*(undefined4 *)(iVar1 + 0x3c));
    local_6 = CONCAT22(local_6._2_2_ + (int)((ulong)uVar3 >> 0x10) +
                       (uint)CARRY2((uint)local_6,(uint)uVar3),(uint)local_6 + (uint)uVar3);
  }
  *(undefined4 *)(param_1 + 0xd) = local_6;
  return;
}


