
/* ==== FUN_15e8_6678 @ 15e8:6678 ==== 
 * signature: undefined __stdcall16far FUN_15e8_6678(uint param_1)
 * body: 15e8:6678-15e8:678a
 */

void __stdcall16far FUN_15e8_6678(uint param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar2 = DAT_1628_1d60;
  uVar1 = *(undefined2 *)0xbc2e;
  *(int *)0xbc2e = *(int *)0xbc2e + 1;
  *(undefined2 *)0xbc50 = uVar1;
  uVar2 = FUN_1158_0d48(param_1);
  uVar1 = DAT_1628_1d60;
  *(undefined2 *)0xbc52 = uVar2;
  *(undefined2 *)0xbc54 = 0xffff;
  *(undefined4 *)0xbc56 = 0;
  *(undefined2 *)0xbc5e = 0;
  *(undefined2 *)0xbc64 = 0;
  *(undefined2 *)0xbc6a = 0;
  *(undefined2 *)0xbc5a = 0xffff;
  *(undefined2 *)0xbc5c = 0xffff;
  *(undefined2 *)0xbc60 = 0xffff;
  *(undefined2 *)0xbc62 = 0xffff;
  *(undefined2 *)0xbc66 = 0xffff;
  *(undefined2 *)0xbc68 = 0xffff;
  *(undefined2 *)0xbc6c = 0xffff;
  *(undefined2 *)0xbc6e = 0xffff;
  uVar2 = DAT_1628_1d60;
  uVar4 = (undefined2)((ulong)*(undefined4 *)0xbc2a >> 0x10);
  iVar3 = (int)*(undefined4 *)0xbc2a;
  uVar1 = *(undefined2 *)(iVar3 + 10);
  *(undefined2 *)0xbc70 = *(undefined2 *)(iVar3 + 8);
  *(undefined2 *)0xbc72 = uVar1;
  uVar1 = DAT_1628_1d60;
  *(undefined2 *)0xbc74 = *(undefined2 *)(iVar3 + 0x16);
  *(undefined2 *)0xbc76 = 0;
  *(undefined2 *)0xbc78 = 0xffff;
  *(undefined2 *)0xbc7a = 0xffff;
  FUN_15e8_b216((int *)*(undefined4 *)0xbc7c);
  FUN_15e8_b216((int *)*(undefined4 *)0xbc80);
  FUN_15e8_b216((int *)*(undefined4 *)0xbc84);
  FUN_11d0_01b8((undefined4 *)(undefined4 *)*(undefined4 *)0xbc88,
                (int)((ulong)*(undefined4 *)0xbc88 >> 0x10));
  FUN_11d0_01b8((undefined4 *)(undefined4 *)*(undefined4 *)0xbc8c,
                (int)((ulong)*(undefined4 *)0xbc8c >> 0x10));
  if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 0x26) & 0x10) != 0) {
    *(undefined2 *)0xbc5e = 1;
  }
  return;
}


