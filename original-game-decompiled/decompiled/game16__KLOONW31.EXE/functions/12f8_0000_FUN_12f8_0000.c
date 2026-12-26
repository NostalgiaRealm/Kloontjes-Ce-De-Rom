
/* ==== FUN_12f8_0000 @ 12f8:0000 ==== 
 * signature: uint __stdcall16far FUN_12f8_0000(char * param_1, byte * param_2)
 * body: 12f8:0000-12f8:004e;12f8:0050-12f8:00e7
 */

uint __stdcall16far FUN_12f8_0000(char *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint local_6;
  int local_4;
  
                    /* Segment:    96
                       Offset:     00138080
                       Length:     182c
                       Min Alloc:  182c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_6 = 0;
  iVar4 = 1;
  local_4 = 1;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar3 = (byte *)param_2;
  if (*param_2 != 0) {
    do {
      uVar6 = (undefined2)((ulong)param_1 >> 0x10);
      if (pbVar3[iVar4] == 0x7e) {
        iVar4 = iVar4 + 1;
        if ((int)(uint)*param_2 < iVar4) break;
        bVar1 = pbVar3[iVar4];
        if (bVar1 == 0x52) {
          local_6 = local_6 | 1;
        }
        else {
          if (0x52 < bVar1) {
LAB_12f8_0044:
            bVar1 = pbVar3[iVar4];
            goto LAB_12f8_00a4;
          }
          if (bVar1 == 0x39) {
            local_6 = local_6 | 4;
          }
          else {
            if (bVar1 != 0x43) goto LAB_12f8_0044;
            local_6 = local_6 | 2;
          }
        }
      }
      else {
        ((char *)param_1)[local_4] = pbVar3[iVar4];
        iVar2 = FUN_10a8_02cc(DAT_1628_0636,iVar4,iVar4 >> 0xf,param_2);
        if ((iVar2 != 0) && (iVar4 < (int)(uint)*param_2)) {
          bVar1 = pbVar3[iVar4 + 1];
          local_4 = local_4 + 1;
LAB_12f8_00a4:
          ((char *)param_1)[local_4] = bVar1;
        }
        local_4 = local_4 + 1;
      }
      iVar2 = FUN_10a8_02cc(DAT_1628_0636,iVar4,iVar4 >> 0xf,param_2);
      iVar4 = iVar4 + (2 - (uint)(iVar2 == 0));
    } while (iVar4 <= (int)(uint)*param_2);
  }
  *param_1 = (char)local_4 + -1;
  return local_6;
}


