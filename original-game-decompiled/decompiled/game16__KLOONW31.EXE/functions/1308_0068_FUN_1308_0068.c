
/* ==== FUN_1308_0068 @ 1308:0068 ==== 
 * signature: undefined __cdecl16far FUN_1308_0068(void)
 * body: 1308:0068-1308:00a4;1308:00a6-1308:00bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1308_0068(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar2 = DAT_1628_1c6e;
  if (_DAT_1628_2648 != (undefined2 *)0x0) {
    uVar6 = (uint)((ulong)_DAT_1628_2648 >> 0x10);
    uVar2 = *_DAT_1628_2648;
    uVar3 = ((undefined2 *)_DAT_1628_2648)[1];
    FUN_1088_050a(0x76,(undefined2 *)0xfa78,0x1620,(undefined2 *)_DAT_1628_2648 + 2,uVar6);
    _DAT_1628_2648 = (undefined2 *)CONCAT22(uVar3,uVar2);
    return;
  }
  puVar5 = (undefined4 *)0xfa78;
  for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)puVar5 = 0;
  return;
}


