
/* ==== FUN_10011eff @ 10011eff ==== 
 * signature: undefined4 __stdcall FUN_10011eff(void)
 * body: 10011eff-100120ff
 */

undefined4 FUN_10011eff(void)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_EBX;
  uint unaff_EBP;
  uint uVar6;
  uint uVar7;
  byte *unaff_ESI;
  byte *pbVar8;
  int in_stack_00000018;
  byte *in_stack_0000001c;
  undefined4 *in_stack_00000024;
  uint in_stack_0000002c;
  
  do {
    uVar7 = unaff_EBP;
    if ((int)in_stack_0000002c <= (int)unaff_EBP) break;
    pbVar1 = in_stack_0000001c + 1;
    in_stack_00000018 = in_stack_00000018 + -1;
    bVar2 = *in_stack_0000001c;
    uVar4 = (uint)bVar2;
    switch(uVar4 & 0xc0) {
    case 0:
      if ((unaff_EBP & 1) == 0) {
        uVar6 = unaff_EBX | unaff_EBX << 4;
      }
      else {
        bVar2 = *unaff_ESI | (byte)unaff_EBX;
        unaff_EBP = unaff_EBP + 1;
        uVar4 = uVar4 - 1;
        uVar6 = (uint)bVar2;
        *unaff_ESI = bVar2;
        unaff_ESI = unaff_ESI + 1;
      }
      uVar7 = unaff_EBP + uVar4;
      if (0 < (int)uVar4) {
        uVar3 = uVar4 + 1 >> 1;
        bVar2 = (byte)uVar6;
        pbVar8 = unaff_ESI;
        for (uVar5 = uVar4 + 1 >> 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(uint *)pbVar8 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
          pbVar8 = pbVar8 + 4;
        }
        for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar8 = bVar2;
          pbVar8 = pbVar8 + 1;
        }
        unaff_ESI = unaff_ESI + uVar3;
        uVar4 = uVar4 + uVar3 * -2;
      }
      if (uVar4 == 0xffffffff) {
        unaff_ESI[-1] = unaff_ESI[-1] & 0xf0;
        unaff_ESI = unaff_ESI + -1;
      }
      unaff_EBX = uVar6 & 0xf;
      break;
    case 0x40:
      uVar7 = (uVar4 & 0x30) >> 4;
      uVar6 = unaff_EBP;
      if (uVar7 != 2) {
        uVar6 = unaff_EBP + 1;
        unaff_EBX = *(int *)(&DAT_1002d9e8 + uVar7 * 4) + unaff_EBX & 0xf;
        if ((unaff_EBP & 1) == 0) {
          *unaff_ESI = (byte)unaff_EBX << 4;
        }
        else {
          *unaff_ESI = *unaff_ESI | (byte)unaff_EBX;
          unaff_ESI = unaff_ESI + 1;
        }
      }
      uVar4 = (uVar4 & 0xc) >> 2;
      uVar7 = uVar6;
      if (uVar4 != 2) {
        uVar7 = uVar6 + 1;
        unaff_EBX = *(int *)(&DAT_1002d9e8 + uVar4 * 4) + unaff_EBX & 0xf;
        if ((uVar6 & 1) == 0) {
          *unaff_ESI = (byte)unaff_EBX << 4;
        }
        else {
          *unaff_ESI = *unaff_ESI | (byte)unaff_EBX;
          unaff_ESI = unaff_ESI + 1;
        }
      }
      if ((bVar2 & 3) != 2) {
        uVar4 = *(int *)(&DAT_1002d9e8 + (bVar2 & 3) * 4) + unaff_EBX;
joined_r0x10012076:
        uVar6 = uVar7 & 1;
        unaff_EBX = uVar4 & 0xf;
        uVar7 = uVar7 + 1;
        if (uVar6 == 0) goto LAB_1001208b;
LAB_10012086:
        *unaff_ESI = *unaff_ESI | (byte)unaff_EBX;
        unaff_ESI = unaff_ESI + 1;
      }
      break;
    case 0x80:
      uVar4 = (uVar4 & 0x38) >> 3;
      if (uVar4 != 4) {
        uVar7 = unaff_EBP + 1;
        unaff_EBX = *(int *)(&DAT_1002d9f8 + uVar4 * 4) + unaff_EBX & 0xf;
        if ((unaff_EBP & 1) == 0) {
          *unaff_ESI = (byte)unaff_EBX << 4;
        }
        else {
          *unaff_ESI = *unaff_ESI | (byte)unaff_EBX;
          unaff_ESI = unaff_ESI + 1;
        }
      }
      if ((bVar2 & 7) != 4) {
        uVar4 = *(int *)(&DAT_1002d9f8 + (bVar2 & 7) * 4) + unaff_EBX;
        goto joined_r0x10012076;
      }
      break;
    case 0xc0:
      unaff_EBX = uVar4 & 0xf;
      uVar7 = unaff_EBP + 1;
      if ((unaff_EBP & 1) != 0) goto LAB_10012086;
LAB_1001208b:
      *unaff_ESI = (char)unaff_EBX << 4;
    }
    unaff_EBP = uVar7;
    in_stack_0000001c = pbVar1;
  } while (0 < in_stack_00000018);
  in_stack_00000024[0x66] = in_stack_0000001c;
  in_stack_00000024[0x67] = in_stack_00000018;
  if (uVar7 != in_stack_0000002c) {
    FUN_100062b0(*in_stack_00000024,s_ThunderDecode___s_data_at_scanli_100308b4);
    return 0;
  }
  return 1;
}


