
/* ==== FUN_1008_02d0 @ 1008:02d0 ==== 
 * signature: undefined __stdcall16near FUN_1008_02d0(void)
 * body: 1008:02d0-1008:02d7
 */

/* WARNING: Removing unreachable block (ram,0x10080324) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008_02d0(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  do {
    do {
      uVar2 = 0xff;
      uVar7 = 0x2d8;
      FUN_1008_0106();
      uVar5 = INITTASK(uVar7,0,uVar2);
    } while ((int)uVar5 == 0);
    bVar4 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1628_1220 = unaff_ES;
  } while (bVar4);
  DAT_1628_1298 = in_CX;
  DAT_1628_129a = unaff_SI;
  DAT_1628_129c = unaff_DI;
  DAT_1628_129e = in_BX;
  DAT_1628_12a0 = unaff_ES;
  DAT_1628_12a2 = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1778,0xffff);
  uVar6 = 0x314;
  uVar2 = GETVERSION(0x1778);
  DAT_1628_1222 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1628_1226 = (*pcVar1)();
  _DAT_1628_1224 = CONCAT11((char)DAT_1628_1226,(char)((uint)DAT_1628_1226 >> 8));
  DAT_1628_1229 = 0;
  uVar7 = 0;
  WAITEVENT(0x1008,0,uVar6);
  uVar2 = DAT_1628_129c;
  iVar3 = INITAPP(0x1778);
  if (iVar3 != 0) {
    FUN_1008_0010();
    FUN_1008_25b6(0x1778);
    FUN_1008_24fc();
    FUN_1008_0fc4();
    FUN_1008_79ea();
    FUN_1008_00f8();
    FUN_1008_0fe0(uVar2,uVar7);
    return;
  }
  FUN_1008_02d0();
  return;
}


