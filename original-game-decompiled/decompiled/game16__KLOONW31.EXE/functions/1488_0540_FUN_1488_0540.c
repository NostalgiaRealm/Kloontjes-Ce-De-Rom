
/* ==== FUN_1488_0540 @ 1488:0540 ==== 
 * signature: undefined __stdcall16far FUN_1488_0540(undefined4 param_1, undefined4 param_2)
 * body: 1488:0540-1488:0790
 */

void __stdcall16far FUN_1488_0540(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  *(undefined2 *)(iVar6 + 0x2e) = *(undefined2 *)(iVar5 + 0x2e);
  *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar5 + 0x30);
  *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar5 + 0x34);
  *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
  *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
  *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
  puVar3 = (undefined4 *)(iVar5 + 0x1c);
  puVar7 = (undefined4 *)(iVar6 + 0x1c);
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar7 = *(undefined2 *)puVar3;
  *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar5 + 0x38);
  *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar5 + 0x3c);
  *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(iVar5 + 0x40);
  *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar5 + 0x44);
  *(undefined2 *)(iVar6 + 0x48) = *(undefined2 *)(iVar5 + 0x48);
  *(undefined1 *)(iVar6 + 0x4a) = *(undefined1 *)(iVar5 + 0x4a);
  *(undefined1 *)(iVar6 + 0x4b) = *(undefined1 *)(iVar5 + 0x4b);
  *(undefined1 *)(iVar6 + 0x4c) = *(undefined1 *)(iVar5 + 0x4c);
  *(undefined1 *)(iVar6 + 0x4d) = *(undefined1 *)(iVar5 + 0x4d);
  *(undefined1 *)(iVar6 + 0x4e) = *(undefined1 *)(iVar5 + 0x4e);
  *(undefined1 *)(iVar6 + 0x4f) = *(undefined1 *)(iVar5 + 0x4f);
  *(undefined1 *)(iVar6 + 0x50) = *(undefined1 *)(iVar5 + 0x50);
  *(undefined1 *)(iVar6 + 0x51) = *(undefined1 *)(iVar5 + 0x51);
  *(undefined1 *)(iVar6 + 0x52) = *(undefined1 *)(iVar5 + 0x52);
  *(undefined1 *)(iVar6 + 0x53) = *(undefined1 *)(iVar5 + 0x53);
  *(undefined1 *)(iVar6 + 0x54) = *(undefined1 *)(iVar5 + 0x54);
  *(undefined1 *)(iVar6 + 0x55) = *(undefined1 *)(iVar5 + 0x55);
  *(undefined1 *)(iVar6 + 0x56) = *(undefined1 *)(iVar5 + 0x56);
  *(undefined2 *)(iVar6 + 0x58) = *(undefined2 *)(iVar5 + 0x58);
  *(undefined2 *)(iVar6 + 0x5a) = *(undefined2 *)(iVar5 + 0x5a);
  *(undefined2 *)(iVar6 + 0x5c) = *(undefined2 *)(iVar5 + 0x5c);
  *(undefined4 *)(iVar6 + 0x5e) = *(undefined4 *)(iVar5 + 0x5e);
  *(undefined4 *)(iVar6 + 0x62) = *(undefined4 *)(iVar5 + 0x62);
  *(undefined4 *)(iVar6 + 0x66) = *(undefined4 *)(iVar5 + 0x66);
  *(undefined2 *)(iVar6 + 0x6a) = *(undefined2 *)(iVar5 + 0x6a);
  *(undefined2 *)(iVar6 + 0x6c) = *(undefined2 *)(iVar5 + 0x6c);
  *(undefined2 *)(iVar6 + 0x6e) = *(undefined2 *)(iVar5 + 0x6e);
  *(undefined2 *)(iVar6 + 0x70) = *(undefined2 *)(iVar5 + 0x70);
  *(undefined2 *)(iVar6 + 0x7f2) = *(undefined2 *)(iVar5 + 0x7f2);
  *(undefined4 *)(iVar6 + 0x7a) = *(undefined4 *)(iVar5 + 0x7a);
  *(undefined4 *)(iVar6 + 0x7e) = *(undefined4 *)(iVar5 + 0x7e);
  return;
}


