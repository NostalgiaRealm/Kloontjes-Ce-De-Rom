
/* ==== FUN_15f0_74c2 @ 15f0:74c2 ==== 
 * signature: undefined __cdecl16far FUN_15f0_74c2(void)
 * body: 15f0:74c2-15f0:7520
 */

void __cdecl16far FUN_15f0_74c2(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcea >> 0x10);
  iVar2 = (int)*(undefined4 *)*(undefined4 *)0xbcea + *(int *)0xbd6e * 0xe;
  uVar4 = FUN_1098_026c(*(int *)(iVar2 + 0x1c));
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbd68 = (int)uVar4;
  *(undefined2 *)0xbd6a = (int)((ulong)uVar4 >> 0x10);
  uVar1 = DAT_1628_1da0;
  *(undefined2 *)0xbd6c = *(undefined2 *)(iVar2 + 0x1e);
  *(undefined4 *)0xbd70 = 0;
  *(undefined2 *)0xbd3e = 2;
  return;
}


