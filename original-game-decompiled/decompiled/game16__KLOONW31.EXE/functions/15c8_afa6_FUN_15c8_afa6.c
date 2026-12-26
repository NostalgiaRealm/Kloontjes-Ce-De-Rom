
/* ==== FUN_15c8_afa6 @ 15c8:afa6 ==== 
 * signature: undefined __stdcall16far FUN_15c8_afa6(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:afa6-15c8:b0ce;15c8:b0d0-15c8:b0f8;15c8:b0fa-15c8:b13b
 */

void __stdcall16far FUN_15c8_afa6(undefined4 *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined2 *puVar9;
  undefined4 local_3c;
  char local_38 [34];
  undefined4 local_16;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *param_1;
  FUN_1450_1b92(0x20,(undefined2 *)CONCAT22(unaff_SS,local_38),
                (int)*(undefined4 *)((int)local_a + 0x20));
  pcVar7 = local_38;
  uVar5 = 0xffff;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar1 != '\0');
  local_6 = (ulong)(~uVar5 - 1);
  local_12 = FUN_1148_1bb8((ulong)(~uVar5 - 1));
  iVar6 = (int)((ulong)local_12 >> 0x10);
  uVar3 = FUN_1410_03d0(4,(undefined2 *)CONCAT22(unaff_SS,&local_12),
                        (long *)*(undefined4 *)((int)param_1 + 10));
  local_3c = (undefined2 *)CONCAT22(DAT_1628_1c28,(undefined2 *)0x4656);
  *(undefined2 *)0x4656 = uVar3;
  uVar3 = FUN_1410_03d0(local_6,(undefined2 *)CONCAT22(unaff_SS,local_38),
                        (long *)*(undefined4 *)((int)param_1 + 10));
  *local_3c = uVar3;
  if (*(long *)((int)*param_1 + 0x18) == 0) {
    if (*(long *)((int)*param_1 + 0x28) != 0) {
      local_e = FUN_1068_03d0(*(undefined4 *)((int)*param_1 + 0x28));
      goto LAB_15c8_b063;
    }
  }
  else {
    puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x18);
    iVar4 = FUN_1450_2ef6(&local_e,unaff_SS,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    if (iVar6 == 0 && iVar4 == 0) goto LAB_15c8_b063;
  }
  local_e = 0;
LAB_15c8_b063:
  local_16 = FUN_1148_1bb8(local_e);
  uVar3 = FUN_1410_03d0(4,(undefined2 *)CONCAT22(unaff_SS,&local_16),
                        (long *)*(undefined4 *)((int)param_1 + 10));
  *local_3c = uVar3;
  if (local_e != 0) {
    if (*(long *)((int)*param_1 + 0x18) != 0) {
      puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x18);
      lVar8 = FUN_1450_2e72(local_e,0xffffffff,*(undefined4 *)((int)param_1 + 10),
                            (undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
      *local_3c = (int)lVar8;
      return;
    }
    puVar9 = (undefined2 *)
             FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)local_a + 0x28));
    local_6 = CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined2)local_6);
    uVar3 = FUN_1410_03d0(local_e,puVar9,(long *)*(undefined4 *)((int)param_1 + 10));
    *local_3c = uVar3;
    FUN_1010_0404();
  }
  return;
}


