
/* ==== FUN_15c0_a658 @ 15c0:a658 ==== 
 * signature: undefined2 __cdecl16far FUN_15c0_a658(void)
 * body: 15c0:a658-15c0:a6d2;15c0:a6d4-15c0:a743
 */

undefined2 __cdecl16far FUN_15c0_a658(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  long lVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  
  uVar5 = 0;
  DAT_1628_2534 = 0;
  uVar9 = 0xa66b;
  DAT_1628_2534 = GETMODULEHANDLE(unaff_CS,0x1ed0);
  lVar6 = CONCAT22(DAT_1628_253c,DAT_1628_253a);
  if (0x1f < DAT_1628_2534) {
    lVar6 = GETPROCADDRESS(0x1778,0x1edd,(uint *)&UINT_1628_1620);
    uVar3 = CONCAT22(DAT_1628_253c,DAT_1628_253a);
    uVar2 = CONCAT22(DAT_1628_2540,DAT_1628_253e);
    DAT_1628_2538 = (undefined2)((ulong)lVar6 >> 0x10);
    DAT_1628_2536 = (undefined2)lVar6;
    uVar1 = 0;
    if (lVar6 != 0) {
      lVar6 = GETPROCADDRESS(0x1778,0x1eec,(uint *)&UINT_1628_1620);
      uVar3 = CONCAT22(DAT_1628_253c,DAT_1628_253a);
      uVar1 = CONCAT22(DAT_1628_2538,DAT_1628_2536);
      DAT_1628_2540 = (undefined2)((ulong)lVar6 >> 0x10);
      DAT_1628_253e = (undefined2)lVar6;
      uVar2 = 0;
      if (lVar6 != 0) {
        uVar9 = DAT_1628_2534;
        lVar6 = GETPROCADDRESS(0x1778,0x1efa,(uint *)&UINT_1628_1620);
        uVar2 = CONCAT22(DAT_1628_2540,DAT_1628_253e);
        uVar1 = CONCAT22(DAT_1628_2538,DAT_1628_2536);
        uVar3 = 0;
        if (lVar6 != 0) goto LAB_15c0_a6d4;
      }
    }
    DAT_1628_253c = (undefined2)((ulong)uVar3 >> 0x10);
    DAT_1628_253a = (undefined2)uVar3;
    DAT_1628_2540 = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1628_253e = (undefined2)uVar2;
    DAT_1628_2538 = (undefined2)((ulong)uVar1 >> 0x10);
    DAT_1628_2536 = (undefined2)uVar1;
    DAT_1628_2534 = 0;
    return 0;
  }
LAB_15c0_a6d4:
  DAT_1628_253c = (undefined2)((ulong)lVar6 >> 0x10);
  DAT_1628_253a = (undefined2)lVar6;
  uVar4 = SETERRORMODE(0x1778,0x8001,uVar9);
  puVar8 = (uint *)&UINT_1628_1620;
  DAT_1628_0176 = LOADLIBRARY(0x1778,0x1f0c);
  SETERRORMODE(0x1778,uVar4,puVar8);
  if (DAT_1628_0176 < 0x21) {
    DAT_1628_0176 = 0;
    return 0;
  }
  lVar7 = GETPROCADDRESS(0x1778,0x1f18,(uint *)&UINT_1628_1620);
  lVar6 = CONCAT22(DAT_1628_2548,DAT_1628_2546);
  DAT_1628_2544 = (undefined2)((ulong)lVar7 >> 0x10);
  DAT_1628_2542 = (undefined2)lVar7;
  uVar1 = 0;
  if (lVar7 != 0) {
    lVar6 = GETPROCADDRESS(0x1778,0x17a,(uint *)&UINT_1628_1628);
    uVar1 = CONCAT22(DAT_1628_2544,DAT_1628_2542);
    if (lVar6 != 0) {
      uVar5 = 1;
      uVar1 = CONCAT22(DAT_1628_2544,DAT_1628_2542);
    }
  }
  DAT_1628_2548 = (undefined2)((ulong)lVar6 >> 0x10);
  DAT_1628_2546 = (undefined2)lVar6;
  DAT_1628_2544 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1628_2542 = (undefined2)uVar1;
  return uVar5;
}


