
/* ==== FUN_1000f407 @ 1000f407 ==== 
 * signature: undefined __stdcall FUN_1000f407(void)
 * body: 1000f407-1000f630
 */

void FUN_1000f407(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  short sStack00000010;
  int in_stack_00000018;
  ushort *in_stack_0000001c;
  ushort *in_stack_00000020;
  uint in_stack_00000024;
  
  do {
    uVar4 = (uint)*in_stack_0000001c;
    if (in_stack_00000024 < _sStack00000010 + uVar4) {
      uVar2 = (short)in_stack_00000024 - sStack00000010;
      *in_stack_0000001c = uVar2;
      uVar4 = (uint)uVar2;
    }
    if (uVar4 != 0) {
      pbVar7 = (byte *)(in_stack_00000018 + (_sStack00000010 >> 3));
      uVar3 = _sStack00000010 & 7;
      if (8 - uVar3 < uVar4) {
        pbVar8 = pbVar7;
        if (uVar3 != 0) {
          pbVar8 = pbVar7 + 1;
          uVar4 = (uVar3 - 8) + uVar4;
          *pbVar7 = *pbVar7 & -1 << (8U - (sbyte)uVar3 & 0x1f);
        }
        uVar3 = uVar4 >> 3;
        if (uVar3 != 0) {
          if (4 < (uVar3 & 0xfffffffc)) {
            for (; (uVar3 != 0 && (((uint)pbVar8 & 3) != 0)); pbVar8 = pbVar8 + 1) {
              *pbVar8 = 0;
              uVar3 = uVar3 - 1;
            }
            uVar5 = uVar3 >> 2;
            uVar3 = uVar3 + uVar5 * -4;
            pbVar7 = pbVar8;
            uVar6 = uVar5;
            if (uVar5 < 2) {
              uVar5 = 1;
              uVar6 = uVar5;
            }
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              pbVar7[0] = 0;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              pbVar7 = pbVar7 + 4;
            }
            pbVar8 = pbVar8 + uVar6 * 4;
          }
          switch(uVar3) {
          case 7:
            pbVar8[6] = 0;
          case 6:
            pbVar8[5] = 0;
          case 5:
            pbVar8[4] = 0;
          case 4:
            pbVar8[3] = 0;
          case 3:
            pbVar8[2] = 0;
          case 2:
            pbVar8[1] = 0;
          case 1:
            *pbVar8 = 0;
            pbVar8 = pbVar8 + uVar3;
          default:
            uVar4 = uVar4 & 7;
          }
        }
        *pbVar8 = *pbVar8 & (byte)(0xff >> ((byte)uVar4 & 0x1f));
      }
      else {
        *pbVar7 = *pbVar7 & ~((byte)(&DAT_1002d648)[uVar4] >> (sbyte)uVar3);
      }
      _sStack00000010 = _sStack00000010 + *in_stack_0000001c;
    }
    uVar4 = (uint)in_stack_0000001c[1];
    if (in_stack_00000024 < _sStack00000010 + uVar4) {
      uVar2 = (short)in_stack_00000024 - sStack00000010;
      in_stack_0000001c[1] = uVar2;
      uVar4 = (uint)uVar2;
    }
    if (uVar4 != 0) {
      pbVar7 = (byte *)(in_stack_00000018 + (_sStack00000010 >> 3));
      uVar3 = _sStack00000010 & 7;
      if (8 - uVar3 < uVar4) {
        if (uVar3 != 0) {
          uVar4 = (uVar3 - 8) + uVar4;
          *pbVar7 = *pbVar7 | (byte)(0xff >> (sbyte)uVar3);
          pbVar7 = pbVar7 + 1;
        }
        uVar3 = uVar4 >> 3;
        if (uVar3 != 0) {
          if (4 < (uVar3 & 0xfffffffc)) {
            for (; (uVar3 != 0 && (((uint)pbVar7 & 3) != 0)); pbVar7 = pbVar7 + 1) {
              *pbVar7 = 0xff;
              uVar3 = uVar3 - 1;
            }
            uVar5 = uVar3 >> 2;
            uVar3 = uVar3 + uVar5 * -4;
            pbVar8 = pbVar7;
            uVar6 = uVar5;
            if (uVar5 < 2) {
              uVar5 = 1;
              uVar6 = uVar5;
            }
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              pbVar8[0] = 0xff;
              pbVar8[1] = 0xff;
              pbVar8[2] = 0xff;
              pbVar8[3] = 0xff;
              pbVar8 = pbVar8 + 4;
            }
            pbVar7 = pbVar7 + uVar6 * 4;
          }
          switch(uVar3) {
          case 7:
            pbVar7[6] = 0xff;
          case 6:
            pbVar7[5] = 0xff;
          case 5:
            pbVar7[4] = 0xff;
          case 4:
            pbVar7[3] = 0xff;
          case 3:
            pbVar7[2] = 0xff;
          case 2:
            pbVar7[1] = 0xff;
          case 1:
            *pbVar7 = 0xff;
            pbVar7 = pbVar7 + uVar3;
          default:
            uVar4 = uVar4 & 7;
          }
        }
        bVar1 = (byte)(0xff00 >> ((byte)uVar4 & 0x1f));
      }
      else {
        bVar1 = (byte)(&DAT_1002d648)[uVar4] >> (sbyte)uVar3;
      }
      *pbVar7 = *pbVar7 | bVar1;
      _sStack00000010 = _sStack00000010 + in_stack_0000001c[1];
    }
    in_stack_0000001c = in_stack_0000001c + 2;
  } while (in_stack_0000001c < in_stack_00000020);
  return;
}


