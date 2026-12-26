
/* ==== FUN_10011ed0 @ 10011ed0 ==== 
 * signature: undefined4 __cdecl FUN_10011ed0(undefined4 * param_1, byte * param_2, uint param_3)
 * body: 10011ed0-10011efe
 */

undefined4 __cdecl FUN_10011ed0(undefined4 *param_1,byte *param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  
  iVar1 = param_1[0x67];
  uVar6 = 0;
  pbVar2 = (byte *)param_1[0x66];
  uVar4 = 0;
  do {
    if ((iVar1 < 1) || ((int)param_3 <= (int)uVar4)) {
      param_1[0x66] = pbVar2;
      param_1[0x67] = iVar1;
      if (uVar4 != param_3) {
        FUN_100062b0(*param_1,s_ThunderDecode___s_data_at_scanli_100308b4);
        return 0;
      }
      return 1;
    }
    iVar1 = iVar1 + -1;
    bVar3 = *pbVar2;
    uVar5 = (uint)bVar3;
    uVar8 = uVar4;
    switch(uVar5 & 0xc0) {
    case 0:
      if ((uVar4 & 1) == 0) {
        uVar6 = uVar6 | uVar6 << 4;
      }
      else {
        bVar3 = *param_2 | (byte)uVar6;
        uVar4 = uVar4 + 1;
        uVar5 = uVar5 - 1;
        uVar6 = (uint)bVar3;
        *param_2 = bVar3;
        param_2 = param_2 + 1;
      }
      uVar8 = uVar4 + uVar5;
      if (0 < (int)uVar5) {
        uVar4 = uVar5 + 1 >> 1;
        bVar3 = (byte)uVar6;
        pbVar9 = param_2;
        for (uVar7 = uVar5 + 1 >> 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(uint *)pbVar9 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3));
          pbVar9 = pbVar9 + 4;
        }
        for (uVar7 = uVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pbVar9 = bVar3;
          pbVar9 = pbVar9 + 1;
        }
        param_2 = param_2 + uVar4;
        uVar5 = uVar5 + uVar4 * -2;
      }
      if (uVar5 == 0xffffffff) {
        param_2[-1] = param_2[-1] & 0xf0;
        param_2 = param_2 + -1;
      }
      uVar6 = uVar6 & 0xf;
      break;
    case 0x40:
      uVar8 = (uVar5 & 0x30) >> 4;
      uVar7 = uVar4;
      if (uVar8 != 2) {
        uVar7 = uVar4 + 1;
        uVar6 = *(int *)(&DAT_1002d9e8 + uVar8 * 4) + uVar6 & 0xf;
        if ((uVar4 & 1) == 0) {
          *param_2 = (byte)uVar6 << 4;
        }
        else {
          *param_2 = *param_2 | (byte)uVar6;
          param_2 = param_2 + 1;
        }
      }
      uVar4 = (uVar5 & 0xc) >> 2;
      uVar8 = uVar7;
      if (uVar4 != 2) {
        uVar8 = uVar7 + 1;
        uVar6 = *(int *)(&DAT_1002d9e8 + uVar4 * 4) + uVar6 & 0xf;
        if ((uVar7 & 1) == 0) {
          *param_2 = (byte)uVar6 << 4;
        }
        else {
          *param_2 = *param_2 | (byte)uVar6;
          param_2 = param_2 + 1;
        }
      }
      if ((bVar3 & 3) != 2) {
        uVar6 = *(int *)(&DAT_1002d9e8 + (bVar3 & 3) * 4) + uVar6;
joined_r0x10012076:
        uVar4 = uVar8 & 1;
        uVar6 = uVar6 & 0xf;
        uVar8 = uVar8 + 1;
        if (uVar4 == 0) goto LAB_1001208b;
LAB_10012086:
        *param_2 = *param_2 | (byte)uVar6;
        param_2 = param_2 + 1;
      }
      break;
    case 0x80:
      uVar5 = (uVar5 & 0x38) >> 3;
      if (uVar5 != 4) {
        uVar8 = uVar4 + 1;
        uVar6 = *(int *)(&DAT_1002d9f8 + uVar5 * 4) + uVar6 & 0xf;
        if ((uVar4 & 1) == 0) {
          *param_2 = (byte)uVar6 << 4;
        }
        else {
          *param_2 = *param_2 | (byte)uVar6;
          param_2 = param_2 + 1;
        }
      }
      if ((bVar3 & 7) != 4) {
        uVar6 = *(int *)(&DAT_1002d9f8 + (bVar3 & 7) * 4) + uVar6;
        goto joined_r0x10012076;
      }
      break;
    case 0xc0:
      uVar6 = uVar5 & 0xf;
      uVar8 = uVar4 + 1;
      if ((uVar4 & 1) != 0) goto LAB_10012086;
LAB_1001208b:
      *param_2 = (char)uVar6 << 4;
    }
    pbVar2 = pbVar2 + 1;
    uVar4 = uVar8;
  } while( true );
}


