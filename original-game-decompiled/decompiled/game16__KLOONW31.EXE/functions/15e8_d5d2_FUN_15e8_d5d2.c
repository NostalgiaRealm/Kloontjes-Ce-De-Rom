
/* ==== FUN_15e8_d5d2 @ 15e8:d5d2 ==== 
 * signature: undefined4 __stdcall16far FUN_15e8_d5d2(void)
 * body: 15e8:d5d2-15e8:d60e
 */

undefined4 __stdcall16far FUN_15e8_d5d2(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  
  uVar3 = (undefined2)((ulong)DAT_1628_0694 >> 0x10);
  puVar1 = (undefined1 *)(DAT_1628_0698 + (int)DAT_1628_0694);
  iVar2 = DAT_1628_0698 + (int)DAT_1628_0694;
  bVar4 = 0xfffb < DAT_1628_0698;
  DAT_1628_0698 = DAT_1628_0698 + 4;
  DAT_1628_069a = DAT_1628_069a + (uint)bVar4;
  return CONCAT22(CONCAT11(*puVar1,*(undefined1 *)(iVar2 + 1)),
                  CONCAT11(*(undefined1 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 3)));
}


