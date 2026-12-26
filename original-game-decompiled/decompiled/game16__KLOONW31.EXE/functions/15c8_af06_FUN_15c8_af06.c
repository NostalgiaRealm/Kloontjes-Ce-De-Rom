
/* ==== FUN_15c8_af06 @ 15c8:af06 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_af06(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:af06-15c8:af52;15c8:af54-15c8:afa5
 */

undefined4 __stdcall16far FUN_15c8_af06(undefined4 *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int extraout_DX;
  int iVar5;
  char *pcVar6;
  undefined2 unaff_SS;
  char local_2c [34];
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = (undefined2)((ulong)*param_1 >> 0x10);
  FUN_1450_1b92(0x20,(undefined2 *)CONCAT22(unaff_SS,local_2c),
                (int)*(undefined4 *)((int)*param_1 + 0x20));
  if (*(long *)((int)*param_1 + 0x18) == 0) {
    if (*(long *)((int)*param_1 + 0x28) != 0) {
      local_a = FUN_1068_03d0(*(undefined4 *)((int)*param_1 + 0x28));
      goto LAB_15c8_af82;
    }
  }
  else {
    puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x18);
    iVar5 = extraout_DX;
    iVar3 = FUN_1450_2ef6(&local_a,unaff_SS,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    if (iVar5 == 0 && iVar3 == 0) goto LAB_15c8_af82;
  }
  local_a = 0;
LAB_15c8_af82:
  pcVar6 = local_2c;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  return CONCAT22(local_a._2_2_ + (uint)CARRY2(~uVar4 + 7,(uint)local_a),~uVar4 + 7 + (uint)local_a)
  ;
}


