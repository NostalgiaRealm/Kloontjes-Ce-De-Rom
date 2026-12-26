
/* ==== FUN_10011d3d @ 10011d3d ==== 
 * signature: undefined4 __stdcall FUN_10011d3d(void)
 * body: 10011d3d-10011e86
 */

undefined4 FUN_10011d3d(void)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int unaff_EBP;
  uint uVar7;
  uint uVar8;
  byte *unaff_EDI;
  byte *pbVar9;
  uint in_stack_00000010;
  byte *in_stack_00000018;
  undefined4 *in_stack_00000020;
  int in_stack_00000028;
  
  do {
    pbVar9 = unaff_EDI + 1;
    unaff_EBP = unaff_EBP + -1;
    uVar4 = (uint)*unaff_EDI;
    if (uVar4 == 0) {
      if (unaff_EBP < (int)in_stack_00000010) {
LAB_10011e62:
        FUN_100062b0(*in_stack_00000020,s_NeXTDecode__Not_enough_data_for_s_10030884);
        return 0;
      }
      FUN_10009850((undefined4 *)in_stack_00000018,(undefined4 *)pbVar9,in_stack_00000010);
      unaff_EDI = pbVar9 + in_stack_00000010;
      unaff_EBP = unaff_EBP - in_stack_00000010;
    }
    else if (uVar4 == 0x40) {
      pbVar3 = unaff_EDI + 2;
      uVar4 = (uint)unaff_EDI[3] * 0x100 + (uint)unaff_EDI[4];
      if (unaff_EBP < (int)((uint)unaff_EDI[3] * 0x100 + 4 + (uint)unaff_EDI[4])) goto LAB_10011e62;
      pbVar1 = unaff_EDI + 5;
      unaff_EDI = pbVar9 + uVar4 + 4;
      unaff_EBP = unaff_EBP - (uVar4 + 4);
      FUN_10009850((undefined4 *)(in_stack_00000018 + (uint)*pbVar9 * 0x100 + (uint)*pbVar3),
                   (undefined4 *)pbVar1,uVar4);
    }
    else {
      uVar7 = 0;
      uVar2 = in_stack_00000020[9];
      pbVar3 = in_stack_00000018;
      unaff_EDI = pbVar9;
      while( true ) {
        uVar5 = uVar4 & 0x3f;
        uVar8 = uVar7;
        if (uVar5 != 0) {
          do {
            uVar5 = uVar5 - 1;
            uVar7 = uVar8 + 1;
            bVar6 = (byte)(uVar4 >> 6);
            switch(uVar8 & 3) {
            case 0:
              *pbVar3 = bVar6 << 6;
              break;
            case 1:
              *pbVar3 = *pbVar3 | bVar6 << 4;
              break;
            case 2:
              *pbVar3 = *pbVar3 | bVar6 << 2;
              break;
            case 3:
              *pbVar3 = *pbVar3 | bVar6;
              pbVar3 = pbVar3 + 1;
            }
            uVar8 = uVar7;
          } while (0 < (int)uVar5);
        }
        if (uVar2 <= uVar7) break;
        if (unaff_EBP == 0) goto LAB_10011e62;
        unaff_EBP = unaff_EBP + -1;
        uVar4 = (uint)*unaff_EDI;
        unaff_EDI = unaff_EDI + 1;
      }
    }
    in_stack_00000028 = in_stack_00000028 - in_stack_00000010;
    in_stack_00000018 = in_stack_00000018 + in_stack_00000010;
    if (in_stack_00000028 < 1) {
      in_stack_00000020[0x66] = unaff_EDI;
      in_stack_00000020[0x67] = unaff_EBP;
      return 1;
    }
  } while( true );
}


