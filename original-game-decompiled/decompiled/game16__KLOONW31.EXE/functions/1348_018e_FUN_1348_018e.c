
/* ==== FUN_1348_018e @ 1348:018e ==== 
 * signature: int __stdcall16far FUN_1348_018e(void)
 * body: 1348:018e-1348:01ce;1348:01d0-1348:02da
 */

int __stdcall16far FUN_1348_018e(void)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  iVar5 = 0;
  DAT_1628_0e18 = FUN_1078_031e(0x184,2);
  if (DAT_1628_0e18 != 0) {
    DAT_1628_0e1a = (undefined2 *)GLOBALLOCK();
    if (DAT_1628_0e1a == (undefined2 *)0x0) {
      FUN_10c0_056a(DAT_1628_0e18);
      DAT_1628_0e18 = 0;
    }
    else {
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      do {
        iVar3 = FUN_1608_6b40();
        iVar5 = iVar5 + 8;
      } while (iVar5 < 0x20);
      uVar6 = (undefined2)((ulong)DAT_1628_0e1a >> 0x10);
      puVar4 = (undefined2 *)DAT_1628_0e1a;
      uVar1 = puVar4[1];
      puVar4[iVar3 * 2] = *DAT_1628_0e1a;
      puVar4[iVar3 * 2 + 1] = uVar1;
      iVar5 = iVar3 + 1;
    }
  }
  return iVar5;
}


