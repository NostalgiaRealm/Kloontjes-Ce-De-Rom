
/* ==== FUN_15e8_d5ae @ 15e8:d5ae ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_d5ae(void)
 * body: 15e8:d5ae-15e8:d5d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_15e8_d5ae(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1628_0694 >> 0x10);
  puVar1 = (undefined1 *)(DAT_1628_0698 + (int)DAT_1628_0694);
  iVar2 = DAT_1628_0698 + (int)DAT_1628_0694;
  _DAT_1628_0698 = _DAT_1628_0698 + 2;
  return CONCAT11(*puVar1,*(undefined1 *)(iVar2 + 1));
}


