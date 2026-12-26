
/* ==== FUN_12d8_13ba @ 12d8:13ba ==== 
 * signature: int __stdcall16far FUN_12d8_13ba(undefined2 param_1, char param_2)
 * body: 12d8:13ba-12d8:15ac
 */

int __stdcall16far FUN_12d8_13ba(undefined2 param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  undefined4 local_a;
  
  *(undefined1 *)0x461a = 1;
  FUN_1298_008e();
  FUN_12d8_19e2();
  FUN_1608_5054();
  FUN_15d0_424e(0);
  FUN_12c8_0316(0);
  puVar7 = FUN_12d8_0066(0,10);
  uVar3 = DAT_1628_1e16;
  *(undefined2 *)0x7a90 = (uint *)puVar7;
  *(undefined2 *)0x7a92 = (int)((ulong)puVar7 >> 0x10);
  FUN_12d8_102c();
  uVar3 = FUN_12d8_19d0();
  *(undefined1 *)0x463e = (char)uVar3;
  puVar7 = FUN_1068_05e8(1,0xc0);
  uVar3 = DAT_1628_1e16;
  local_a = (undefined4 *)CONCAT22(DAT_1628_1e16,(undefined4 *)0x4640);
  *(undefined2 *)0x4640 = (uint *)puVar7;
  *(undefined2 *)0x4642 = (int)((ulong)puVar7 >> 0x10);
  iVar6 = 6;
  do {
    piVar2 = (int *)*local_a;
    iVar1 = *piVar2;
    iVar5 = ((int *)piVar2)[1];
    *(undefined2 *)(iVar1 + iVar6 + -6) = 0xff;
    *(undefined1 *)(iVar1 + iVar6 + -4) = 0;
    iVar6 = iVar6 + 6;
  } while (iVar6 < 0xc1);
  uVar4 = FUN_1250_0334();
  uVar3 = *(undefined2 *)&DAT_1628_1e16;
  *(undefined2 *)0x464c = uVar4;
  puVar7 = FUN_1068_05e8(1,(ulong)(uint)(*(int *)0x784a << 3));
  uVar3 = *(undefined2 *)&DAT_1628_1e16;
  *(undefined2 *)0x7846 = (uint *)puVar7;
  *(undefined2 *)0x7848 = (int)((ulong)puVar7 >> 0x10);
  FUN_1608_5242();
  FUN_12c8_02da();
  FUN_1168_0bd8(0,0xffff);
  FUN_12d8_172a();
  FUN_1608_4f88();
  FUN_1198_0082();
  FUN_12c8_0346();
  iVar6 = FUN_12d8_0cd8();
  if (iVar6 == 0) {
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2592 + 0x82) = *(undefined4 *)0x7864;
    iVar1 = *(int *)0x4656;
    FUN_1608_4fe6();
    FUN_1120_0bea(0x14,&DAT_1620_77f0);
    if (*(char *)0x784e != '\0') {
      FUN_12d8_0e5e(&DAT_1620_77f0);
    }
    if (iVar1 == 0) {
      FUN_12d8_1b6e();
    }
    else {
      *(undefined1 *)&DAT_1628_1088 = 0;
    }
    if ((*(char *)&DAT_1628_1088 != '\0') && (param_2 != '\0')) {
      *(undefined1 *)0x4647 = 0;
    }
    FUN_12c8_0230();
    FUN_12c8_0326();
    FUN_15d0_1fe6(&UNK_1608_5282);
    FUN_1610_6216();
    iVar5 = FUN_1250_0334();
    FUN_12d0_07ea();
    FUN_15e0_47ae();
    FUN_1250_0474(iVar5);
    if (*(char *)&DAT_1628_1088 != '\0') {
      FUN_12d8_1b8a();
    }
    uVar3 = *(undefined2 *)&DAT_1628_1e16;
    *(undefined1 *)0x461a = 0;
    *(int *)0x4656 = iVar1;
    FUN_15d0_250c();
    FUN_12a0_0892(0xffff);
    FUN_1600_5fde();
  }
  return iVar6;
}


