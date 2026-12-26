
/* ==== FUN_15c0_6018 @ 15c0:6018 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6018(undefined4 param_1)
 * body: 15c0:6018-15c0:609a
 */

void __stdcall16far FUN_15c0_6018(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  long local_6;
  
  local_6 = *(long *)((int)param_1 + 0x10);
  if ((local_6 != 0) && (*(char *)((int)local_6 + 0x5f12) != '\0')) {
    FUN_14d0_06b4('\0');
    FUN_1040_0814(2,*(undefined4 *)((int)local_6 + 0x5f0e));
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    iVar2 = (int)local_6;
    *(undefined1 *)(iVar2 + 0x5f12) = 0;
    *(undefined2 *)(iVar2 + 0x5f0c) = 0;
    *(undefined4 *)(iVar2 + 0x5f04) = DAT_1620_791c;
    *(undefined4 *)(iVar2 + 0x5f08) = DAT_1620_7920;
    puVar1 = FUN_1010_0024(&local_12,0);
    local_e = *puVar1;
    local_a = local_e;
    FUN_14d0_03aa(0,local_e);
  }
  return;
}


