
/* ==== FUN_12d8_15ae @ 12d8:15ae ==== 
 * signature: undefined2 __stdcall16far FUN_12d8_15ae(undefined2 param_1, undefined2 param_2, byte * param_3)
 * body: 12d8:15ae-12d8:15e6;12d8:15e8-12d8:1626;12d8:1628-12d8:1638;12d8:163a-12d8:1664
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_12d8_15ae(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  ulong uVar4;
  undefined2 unaff_SS;
  int local_6 [2];
  
  iVar2 = FUN_1270_0000((int *)0x464e,(uint *)&UINT_1628_1620,0x73797376);
  if (iVar2 != 0) {
    _DAT_1620_464e = 0;
  }
  *(bool *)0x464a = 0x6ff < DAT_1620_464e;
  FUN_1608_52e4(_DAT_1620_464e,(byte *)param_3,(int)((ulong)param_3 >> 0x10));
  iVar2 = FUN_1270_0000(local_6,unaff_SS,0x71642020);
  if (iVar2 == 0) {
    DAT_1620_784e = 0xff < local_6[0];
    bVar1 = (byte)((uint)local_6[0] >> 8);
    if (local_6[0] < 0x200) {
      uVar4 = (ulong)bVar1 << 8;
    }
    else {
      uVar4 = (ulong)CONCAT11(bVar1,1);
    }
  }
  else {
    uVar4 = 0x1600;
    DAT_1620_784e = false;
  }
  uVar3 = (undefined2)uVar4;
  DAT_1620_784f = (char)uVar4;
  DAT_1620_4638 = 0;
  if ((!(bool)DAT_1620_784e) || ((char)uVar4 != '\0')) {
    uVar3 = (undefined2)CONCAT31((int3)(uVar4 >> 8),1);
  }
  return uVar3;
}


