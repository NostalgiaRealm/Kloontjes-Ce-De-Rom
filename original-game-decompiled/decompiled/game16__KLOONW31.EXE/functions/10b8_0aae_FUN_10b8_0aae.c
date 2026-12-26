
/* ==== FUN_10b8_0aae @ 10b8:0aae ==== 
 * signature: undefined __stdcall16far FUN_10b8_0aae(byte * param_1, char param_2, undefined4 param_3)
 * body: 10b8:0aae-10b8:0b26;10b8:0b28-10b8:0bc2;10b8:0bc4-10b8:0cd2;10b8:0cd4-10b8:0d10;10b8:0d12-10b8:0d48;10b8:0d4a-10b8:0d78;10b8:0d7a-10b8:0dbe
 */

void __stdcall16far FUN_10b8_0aae(byte *param_1,char param_2,undefined4 param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int extraout_DX;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  uint local_e;
  uint local_c;
  undefined8 local_a;
  
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  iVar6 = (int)param_3;
  pbVar7 = (byte *)param_1;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar6 + 0x138) < 1) {
    FUN_10b8_08de(param_3);
    if (*(char *)(iVar6 + 0x1a) == -1) {
      pcVar8 = (char *)(iVar6 + 0x1b);
      uVar5 = 0xffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar2 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar2 != '\0');
      local_c = ~uVar5 - 1;
    }
    else {
      local_c = (uint)*(byte *)(iVar6 + 0x1a);
    }
    if ((int)local_c < 1) {
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      pbVar1 = pbVar7 + 4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
    else {
      iVar4 = (int)*(char *)(iVar6 + 0x1b);
      if (((iVar4 < 0x30) || (0x39 < iVar4)) && (iVar4 != 0x2e)) {
        if (((DAT_1620_bcaf != '\0') && (local_c == 3)) && (*(int *)(iVar6 + 0x14) == 2)) {
          bVar3 = *(byte *)(iVar4 * 2 + -0x45dc);
          local_a = (double)CONCAT17(bVar3,(undefined7)local_a);
          if ((0x60 < bVar3) && (bVar3 < 0x69)) {
            iVar6 = ((uint)*(byte *)(iVar6 + 0x1c) + (uint)bVar3 * 8 + -0x33f) * 8 +
                    (uint)*(byte *)(iVar6 + 0x1d);
            param_1[0] = 4;
            param_1[1] = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            *(int *)(pbVar7 + 4) = iVar6;
            *(int *)(pbVar7 + 6) = iVar6 >> 0xf;
            return;
          }
        }
        if (*(char *)(iVar6 + 0x1b) == '\"') {
          FUN_14e8_01d0((undefined4 *)param_1,param_3);
          return;
        }
        uVar5 = FUN_15e8_acac((uint *)CONCAT22(unaff_SS,&local_e),
                              (byte *)CONCAT22(uVar9,(byte *)(iVar6 + 0x1a)),
                              (int *)*(undefined4 *)0xbcce);
        *(uint *)0xbc24 = uVar5;
        if ((int)uVar5 < 0) {
          return;
        }
        iVar4 = (int)uVar5 >> 0xf;
        if ((param_2 != '\0') && ((int)uVar5 < 0x2b)) {
          param_1[0] = 8;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          *(uint *)(pbVar7 + 4) = uVar5;
          *(int *)(pbVar7 + 6) = iVar4;
          if (*(long *)(iVar6 + 0x10) < 1) {
            return;
          }
          iVar4 = *(int *)(pbVar7 + 4);
          if (*(int *)(pbVar7 + 6) != 0) {
            return;
          }
          if (iVar4 == 0x12) {
            uVar5 = FUN_14e8_0000(0x3e,iVar6,uVar9);
            if ((char)uVar5 == '\0') {
              uVar5 = FUN_14e8_0000(0x3d,iVar6,uVar9);
              if ((char)uVar5 == '\0') {
                return;
              }
              (pbVar7 + 4)[0] = 0x14;
              (pbVar7 + 4)[1] = 0;
            }
            else {
              (pbVar7 + 4)[0] = 0x13;
              (pbVar7 + 4)[1] = 0;
            }
          }
          else if (iVar4 == 0x15) {
            uVar5 = FUN_14e8_0000(0x3d,iVar6,uVar9);
            if ((char)uVar5 == '\0') {
              return;
            }
            (pbVar7 + 4)[0] = 0x16;
            (pbVar7 + 4)[1] = 0;
          }
          else {
            if (iVar4 != 0x17) {
              return;
            }
            uVar5 = FUN_14e8_0000(0x26,iVar6,uVar9);
            if ((char)uVar5 == '\0') {
              return;
            }
            (pbVar7 + 4)[0] = 0x18;
            (pbVar7 + 4)[1] = 0;
          }
          (pbVar7 + 6)[0] = 0;
          (pbVar7 + 6)[1] = 0;
          return;
        }
        param_1[0] = 8;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
      }
      else {
        if ((*(uint *)(iVar6 + 0x14) == local_c) && (*(int *)(iVar6 + 0x14) < 10)) {
          param_1[0] = 4;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          FUN_1148_187c((undefined4 *)CONCAT22(uVar10,pbVar7 + 4),
                        (byte *)CONCAT22(uVar9,(byte *)(iVar6 + 0x1a)));
          return;
        }
        param_1[0] = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        pbVar1 = pbVar7 + 4;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        FUN_10e8_02dc(param_1,(byte *)(iVar6 + 0x1a),uVar9);
        if (*(long *)param_1 != 9) {
          FUN_15e8_97c4(0x1d);
          return;
        }
        local_a = *(double *)**(undefined4 **)(pbVar7 + 4);
        if (*(double *)0x1d66 < local_a) {
          return;
        }
        if (*(uint *)(iVar6 + 0x14) != local_c) {
          return;
        }
        FUN_1058_078a(*(long *)param_1,*(long **)(pbVar7 + 4));
        param_1[0] = 4;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        iVar4 = extraout_DX;
        uVar5 = FUN_1008_0638();
      }
      *(uint *)(pbVar7 + 4) = uVar5;
      *(int *)(pbVar7 + 6) = iVar4;
    }
  }
  else {
    *(int *)(iVar6 + 0x138) = *(int *)(iVar6 + 0x138) + -1;
    iVar6 = iVar6 + *(int *)(iVar6 + 0x138) * 8;
    *(undefined4 *)param_1 = *(undefined4 *)(iVar6 + 0x120);
    *(undefined4 *)(pbVar7 + 4) = *(undefined4 *)(iVar6 + 0x124);
  }
  return;
}


