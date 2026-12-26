
/* ==== FUN_15e8_ddc8 @ 15e8:ddc8 ==== 
 * signature: undefined __stdcall16far FUN_15e8_ddc8(uint param_1, long param_2, int param_3, undefined2 param_4, int * param_5)
 * body: 15e8:ddc8-15e8:de84;15e8:deb6-15e8:ded0;15e8:ded2-15e8:df00;15e8:df02-15e8:dfaa
 */

void __stdcall16far
FUN_15e8_ddc8(uint param_1,long param_2,int param_3,undefined2 param_4,int *param_5)

{
  int iVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_12;
  byte local_4;
  
  local_12 = 0;
  iVar1 = ((int *)param_5)[1];
  if ((-1 < param_2) &&
     ((pbVar3 = (byte *)(*param_5 + param_3), pbVar8 = (byte *)0x0, 0xffff < param_2 ||
      ((uint)param_2 != 0)))) {
    do {
      pbVar7 = pbVar3;
      bVar4 = *pbVar7;
      uVar5 = (uint)(bVar4 >> 6);
      if (param_1 == 6) {
        if (bVar4 == 0x5d) {
          *pbVar7 = 0x6b;
        }
        else if (bVar4 < 0x5e) {
          if (bVar4 == 0x59) {
            *pbVar7 = 0x67;
          }
          else if ((char)bVar4 < 'Z') {
            if (bVar4 == 0x18) {
              *pbVar7 = 0x21;
            }
            else if (bVar4 == 0x1b) {
              *pbVar7 = 0x22;
            }
          }
          else if (bVar4 == 0x5a) {
            *pbVar7 = 0x68;
          }
          else if (bVar4 == 0x5b) {
            *pbVar7 = 0x69;
          }
          else if (bVar4 == 0x5c) {
            *pbVar7 = 0x6a;
          }
        }
      }
      if (uVar5 != 0) {
        switch(bVar4 & 0x3f) {
        case 4:
        case 0xb:
        case 0xc:
        case 0x11:
        case 0x12:
          if (uVar5 == 1) {
            pbVar7[1] = (byte)((long)(ulong)pbVar7[1] / (long)(int)param_1);
          }
          else if (uVar5 == 2) {
            uVar2 = (ulong)CONCAT11(pbVar7[1],pbVar7[2]) / (ulong)param_1;
            pbVar7[1] = (byte)(uVar2 >> 8);
            pbVar7[2] = (byte)uVar2;
          }
          break;
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          if ((local_12 != 0 || pbVar8 != (byte *)0x0) &&
             ((((pbVar7[1] & 0xcf) == 4 || ((pbVar7[1] & 0xcf) == 5)) &&
              (bVar4 = *pbVar8 >> 6, (*pbVar8 & 0x3f) == 1)))) {
            if (bVar4 == 1) {
              pbVar8[1] = (byte)((long)(ulong)pbVar8[1] / (long)(int)param_1);
            }
            else if (bVar4 == 2) {
              uVar2 = (ulong)CONCAT11(pbVar8[1],pbVar8[2]) / (ulong)param_1;
              pbVar8[1] = (byte)(uVar2 >> 8);
              local_4 = (byte)uVar2;
              pbVar8[2] = local_4;
            }
          }
        }
      }
      uVar6 = uVar5 + 1;
      param_2 = CONCAT22((param_2._2_2_ - (uint)(0xfffe < uVar5)) - (uint)((uint)param_2 < uVar6),
                         (uint)param_2 - uVar6);
      pbVar3 = pbVar7 + uVar6;
      pbVar8 = pbVar7;
      local_12 = iVar1;
    } while (0 < param_2);
  }
  return;
}


