
/* ==== FUN_15d8_ac2a @ 15d8:ac2a ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_ac2a(undefined2 param_1)
 * body: 15d8:ac2a-15d8:ac45;15d8:ac5e-15d8:acb6;15d8:acb8-15d8:acc8;15d8:acca-15d8:acea;15d8:acec-15d8:acfc;15d8:acfe-15d8:ad0e;15d8:ad10-15d8:ad20;15d8:ad22-15d8:ad38
 */

undefined4 __stdcall16far FUN_15d8_ac2a(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 0;
  uVar2 = 0;
  switch(param_1) {
  case 1:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0x1c);
    uVar3 = *(undefined2 *)(iVar4 + 0x1e);
    break;
  case 2:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0x18);
    uVar3 = *(undefined2 *)(iVar4 + 0x1a);
    break;
  case 3:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0x14);
    uVar3 = *(undefined2 *)(iVar4 + 0x16);
    break;
  case 4:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0x10);
    uVar3 = *(undefined2 *)(iVar4 + 0x12);
    break;
  case 5:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0xc);
    uVar3 = *(undefined2 *)(iVar4 + 0xe);
    break;
  case 6:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 8);
    uVar3 = *(undefined2 *)(iVar4 + 10);
    break;
  case 7:
    puVar1 = (undefined2 *)*DAT_1628_03e0;
    uVar2 = *puVar1;
    uVar3 = ((undefined2 *)puVar1)[1];
    break;
  case 8:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 4);
    uVar3 = *(undefined2 *)(iVar4 + 6);
    break;
  case 9:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0x20);
    uVar3 = *(undefined2 *)(iVar4 + 0x22);
    break;
  case 10:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0x24);
    uVar3 = *(undefined2 *)(iVar4 + 0x26);
    break;
  case 0xb:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0x28);
    uVar3 = *(undefined2 *)(iVar4 + 0x2a);
    break;
  case 0xc:
    uVar3 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar4 = (int)*DAT_1628_03e0;
    uVar2 = *(undefined2 *)(iVar4 + 0x2c);
    uVar3 = *(undefined2 *)(iVar4 + 0x2e);
  }
  return CONCAT22(uVar3,uVar2);
}


