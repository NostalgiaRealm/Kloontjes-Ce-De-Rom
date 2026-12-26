
/* ==== FUN_12d8_0e5e @ 12d8:0e5e ==== 
 * signature: undefined __stdcall16far FUN_12d8_0e5e(undefined4 param_1)
 * body: 12d8:0e5e-12d8:0e80;12d8:0e82-12d8:0ec8;12d8:0eca-12d8:0f0c;12d8:0f0e-12d8:0fbf
 */

void __stdcall16far FUN_12d8_0e5e(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint *puVar8;
  ulong local_a;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)0x784e == '\0') {
    *(undefined4 *)((int)param_1 + 4) = 0;
    return;
  }
  puVar8 = FUN_1068_05e8(3,0x50);
  uVar5 = (undefined2)((ulong)puVar8 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (uint *)puVar8;
  *(undefined2 *)((int)param_1 + 6) = uVar5;
  puVar4 = (undefined4 *)*(undefined2 *)((int)param_1 + 4);
  uVar7 = uVar5;
  iVar2 = FUN_1270_0000((int *)&local_6,unaff_SS,0x71642020);
  if ((iVar2 == 0) && (0x1ff < (int)local_6)) {
    *(undefined1 *)((int)*puVar4 + 0x19) = 1;
  }
  else {
    *(undefined1 *)((int)*puVar4 + 0x19) = 0;
  }
  puVar3 = (undefined4 *)FUN_1018_03bc();
  local_6 = (undefined4 *)CONCAT22(uVar7,puVar3);
  if (*(int *)((int)*puVar3 + 4) == 0) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*local_6 + 0x16);
    local_a = FUN_1018_03ac(*(undefined4 *)((int)uVar1 + 0x2a));
  }
  else {
    local_a = 0x808;
  }
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(uVar5,puVar4));
  puVar8 = FUN_1078_039c(local_a);
  uVar7 = (undefined2)((ulong)*puVar4 >> 0x10);
  iVar2 = (int)*puVar4;
  *(undefined2 *)(iVar2 + 10) = (uint *)puVar8;
  *(undefined2 *)(iVar2 + 0xc) = (int)((ulong)puVar8 >> 0x10);
  puVar8 = FUN_1078_039c(local_a);
  uVar7 = (undefined2)((ulong)*puVar4 >> 0x10);
  iVar2 = (int)*puVar4;
  *(undefined2 *)(iVar2 + 0xe) = (uint *)puVar8;
  *(undefined2 *)(iVar2 + 0x10) = (int)((ulong)puVar8 >> 0x10);
  puVar8 = FUN_1078_039c(local_a);
  uVar7 = (undefined2)((ulong)*puVar4 >> 0x10);
  iVar2 = (int)*puVar4;
  *(undefined2 *)(iVar2 + 0x12) = (uint *)puVar8;
  *(undefined2 *)(iVar2 + 0x14) = (int)((ulong)puVar8 >> 0x10);
  FUN_1010_0404();
  puVar4 = FUN_1198_0bd2(&local_6);
  *(undefined4 *)((int)param_1 + 8) = *puVar4;
  iVar2 = FUN_1288_0000(1,s_Animation_1620_c123);
  if (iVar2 == 0) {
    DAT_1628_0b02 = 0;
  }
  FUN_15f8_fe1a();
  FUN_15f8_f650(local_a,param_1);
  return;
}


