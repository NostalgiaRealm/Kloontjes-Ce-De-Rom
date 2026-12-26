
/* ==== FUN_11f8_0000 @ 11f8:0000 ==== 
 * signature: undefined2 __cdecl16far FUN_11f8_0000(void)
 * body: 11f8:0000-11f8:008b
 */

undefined2 __cdecl16far FUN_11f8_0000(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  bool bVar10;
  bool bVar11;
  
                    /* Segment:    64
                       Offset:     00118500
                       Length:     0a68
                       Min Alloc:  0a69
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1628_0df2 != 0) {
    uVar9 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    iVar6 = (int)DAT_1628_2b18;
    if (*(int *)(iVar6 + 6) < 0) {
      piVar3 = *(int **)*(undefined4 *)(iVar6 + 0x3a);
      uVar9 = (undefined2)((ulong)piVar3 >> 0x10);
      if (*piVar3 == 2) {
        return 0;
      }
      pbVar4 = (byte *)((int *)piVar3 + 10);
    }
    else {
      pbVar4 = (byte *)(iVar6 + 0x3a);
    }
    iVar5 = 8;
    bVar10 = false;
    iVar6 = 0;
    bVar11 = true;
    pbVar7 = pbVar4;
    pbVar8 = (byte *)DAT_1628_2aa4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar10 = *pbVar1 < *pbVar2;
      bVar11 = *pbVar1 == *pbVar2;
    } while (bVar11);
    if (!bVar11) {
      iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
    }
    if (iVar6 != 0) {
      iVar5 = 8;
      bVar10 = false;
      iVar6 = 0;
      bVar11 = true;
      pbVar7 = (byte *)DAT_1628_2aa8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar2 = pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar1 = pbVar4;
        pbVar4 = pbVar4 + 1;
        bVar10 = *pbVar1 < *pbVar2;
        bVar11 = *pbVar1 == *pbVar2;
      } while (bVar11);
      if (!bVar11) {
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      }
      if (iVar6 != 0) {
        return 1;
      }
    }
  }
  return 0;
}


