
/* ==== FUN_10f0_0a68 @ 10f0:0a68 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0a68(undefined4 param_1)
 * body: 10f0:0a68-10f0:0b32
 */

void __stdcall16far FUN_10f0_0a68(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar2 = DAT_1628_2a14._2_2_;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (undefined4 *)((int)DAT_1628_2a14 + 10);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)((int)DAT_1628_2a14 + 6);
  *(undefined4 *)(iVar3 + 0x14) = *puVar1;
  *(undefined2 *)(iVar3 + 0x30) = 0;
  *(undefined2 *)(iVar3 + 0x32) = 0;
  *(undefined2 *)(iVar3 + 0x34) = 1;
  *(undefined2 *)(iVar3 + 0x36) = 1;
  *(undefined2 *)(iVar3 + 0x38) = 8;
  FUN_1080_0d30(DAT_1628_2aa8);
  FUN_10f0_070c(DAT_1628_2aa4);
  FUN_10b8_06d6(DAT_1628_2aa4);
  *(undefined2 *)(iVar3 + 0x42) = 0;
  *(undefined2 *)(iVar3 + 0x44) = 0;
  *(undefined1 *)(iVar3 + 0x46) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0xc0001;
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  *(undefined2 *)(iVar3 + 0x58) = 0;
  FUN_1138_0480(0x3fff,0x3fff,0xc001,0xc001,(ulong *)*(undefined4 *)(iVar3 + 0x18));
  FUN_1138_0480(0x3fff,0x3fff,0xc001,0xc001,(ulong *)*(undefined4 *)(iVar3 + 0x1c));
  FUN_1010_0aae(param_1);
  SETTEXTALIGN();
  return;
}


