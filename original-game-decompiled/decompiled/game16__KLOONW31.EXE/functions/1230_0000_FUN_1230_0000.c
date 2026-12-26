
/* ==== FUN_1230_0000 @ 1230:0000 ==== 
 * signature: byte * __stdcall16far FUN_1230_0000(int * param_1, byte * param_2)
 * body: 1230:0000-1230:0094
 */

byte * __stdcall16far FUN_1230_0000(int *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
                    /* Segment:    71
                       Offset:     0011dd00
                       Length:     17ff
                       Min Alloc:  1800
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar5 = (uint)((ulong)param_2 >> 0x10);
  pbVar3 = (byte *)param_2;
  bVar1 = *param_2;
  do {
    if (bVar1 == 0) {
      if (*pbVar3 == 0) {
        pbVar3 = (byte *)0x0;
        uVar5 = 0;
      }
LAB_1230_008d:
      return (byte *)CONCAT22(uVar5,pbVar3);
    }
    bVar1 = *pbVar3;
    if (bVar1 == 0x79) {
LAB_1230_005c:
      iVar4 = 1;
      if (pbVar3[1] == *pbVar3) {
        param_2 = (byte *)((ulong)uVar5 << 0x10);
        do {
          iVar4 = iVar4 + 1;
        } while (pbVar3[iVar4] == *pbVar3);
      }
      if (param_1 != (int *)0x0) {
        *param_1 = iVar4;
      }
      uVar5 = param_2._2_2_;
      goto LAB_1230_008d;
    }
    if (bVar1 < 0x7a) {
      if (bVar1 != 0x4d) {
        if ((char)bVar1 < 'N') {
          if (bVar1 == 0x27) {
            pbVar3 = pbVar3 + 1;
            bVar1 = *pbVar3;
            while ((bVar1 != 0 && (*pbVar3 != 0x27))) {
              pbVar3 = pbVar3 + 1;
              bVar1 = *pbVar3;
            }
            if (*pbVar3 == 0) {
              pbVar3 = pbVar3 + -1;
            }
            goto LAB_1230_004b;
          }
          cVar2 = bVar1 + 0xbc;
        }
        else {
          if ((bVar1 == 0x59) || (bVar1 == 100)) goto LAB_1230_005c;
          cVar2 = bVar1 + 0x93;
        }
        if (cVar2 != '\0') goto LAB_1230_004b;
      }
      goto LAB_1230_005c;
    }
LAB_1230_004b:
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  } while( true );
}


