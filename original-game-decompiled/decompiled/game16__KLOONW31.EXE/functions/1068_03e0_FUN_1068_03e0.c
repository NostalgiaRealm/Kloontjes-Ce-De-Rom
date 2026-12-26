
/* ==== FUN_1068_03e0 @ 1068:03e0 ==== 
 * signature: undefined __stdcall16far FUN_1068_03e0(undefined4 param_1)
 * body: 1068:03e0-1068:051c
 */

void __stdcall16far FUN_1068_03e0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  byte in_stack_0000f40c;
  undefined4 local_bd6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  *(undefined4 *)(iVar5 + 4) = 0x14;
  *(undefined2 *)(iVar5 + 0x5f1a) = 0;
  if ((*(byte *)(iVar5 + 0x2ef8) & 0x20) == 0) {
    FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(uVar7,(undefined4 *)(iVar5 + 12000)));
    *(undefined1 *)(iVar5 + 0x2ee4) = 0x1e;
    FUN_1068_013c(*(undefined4 *)((int)DAT_1628_2592 + 0x5e),
                  (undefined4 *)CONCAT22(uVar7,(undefined4 *)(iVar5 + 12000)));
  }
  FUN_1120_0bea(0xbd0,(undefined2 *)CONCAT22(uVar7,(undefined2 *)(iVar5 + 0xfa8)));
  FUN_1120_0bea(0xbd0,(undefined2 *)CONCAT22(uVar7,(undefined2 *)(iVar5 + 0x1f38)));
  puVar3 = (undefined4 *)(iVar5 + 0x2ef8);
  puVar6 = (undefined4 *)&stack0xf40c;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  local_bd6 = (undefined2 *)CONCAT22(uVar7,(undefined2 *)(iVar5 + 0x18));
  FUN_1600_24dc((char *)CONCAT22(uVar7,(char *)(iVar5 + 0x2f48)),in_stack_0000f40c);
  FUN_1120_0bea(0xbd0,local_bd6);
  puVar3 = (undefined4 *)(iVar5 + 0x2ef8);
  puVar6 = (undefined4 *)&stack0xf40c;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1600_24dc((char *)CONCAT22(uVar7,(char *)(iVar5 + 0x2f48)),in_stack_0000f40c);
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined1 *)(iVar5 + 0x5f2d) = 0;
  *(undefined1 *)(iVar5 + 0x5f2c) = 0;
  *(undefined1 *)(iVar5 + 0x5f2b) = 0;
  *(undefined1 *)(iVar5 + 0x5f2e) = 0;
  *(undefined4 *)(iVar5 + 0x5f22) = 0x6007d;
  return;
}


