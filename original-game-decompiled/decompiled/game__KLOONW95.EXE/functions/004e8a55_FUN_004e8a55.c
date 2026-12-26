
/* ==== FUN_004e8a55 @ 004e8a55 ==== 
 * signature: undefined __stdcall FUN_004e8a55(void)
 * body: 004e8a55-004e8b2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e8a55(void)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined2 *puVar4;
  short sVar5;
  short sVar7;
  uint *puVar6;
  
  uVar2 = FUN_0046b1a6();
  puVar6 = (uint *)(uint)uVar2;
  DAT_00535e2c = DAT_00528a6c == 0;
  iVar3 = FUN_004e8449(4);
  DAT_00535e18 = 1 < iVar3;
  sVar7 = 0;
  bVar1 = false;
  DAT_00535e1c = (undefined4 *)FUN_0050382e(0x400,1);
  do {
    puVar6 = FUN_004dfe9e(0x434d4150,(short)puVar6 * 0x100 + sVar7);
    sVar5 = (short)puVar6;
    DAT_00535e1c[sVar7] = extraout_EAX;
    if (DAT_00535e1c[sVar7] != 0) {
      bVar1 = true;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0x100);
  if (!bVar1) {
    puVar6 = FUN_004dfe9e(0x434d4150,0);
    sVar5 = (short)puVar6;
    *DAT_00535e1c = extraout_EAX_00;
    DAT_00535e2c = 1;
  }
  _DAT_00535e22 = DAT_00535e1c;
  _DAT_00535e26 = 0;
  _DAT_00535e20 = sVar5;
  if (sVar5 != 0) {
    puVar4 = FUN_004e8828(0);
    FUN_004e8893(0x535e20,puVar4);
  }
  return;
}


