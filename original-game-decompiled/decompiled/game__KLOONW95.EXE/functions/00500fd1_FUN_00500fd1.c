
/* ==== FUN_00500fd1 @ 00500fd1 ==== 
 * signature: undefined __stdcall FUN_00500fd1(undefined4 param_1, undefined4 param_2, byte * param_3, uint * param_4)
 * body: 00500fd1-0050150d
 */

void FUN_00500fd1(undefined4 param_1,undefined4 param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  size_t sVar6;
  byte bVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  short sVar11;
  char *pcVar12;
  undefined1 local_440;
  byte local_43f;
  byte local_338 [264];
  undefined4 local_230;
  undefined4 local_22c;
  undefined2 local_228;
  byte local_120 [5];
  undefined1 local_11b;
  int local_18;
  byte local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  uint *local_c;
  short local_6;
  
  local_230 = param_1;
  local_18 = 0x10;
  local_228 = 0;
  local_22c = param_2;
  bVar7 = *param_3;
  do {
    if (bVar7 == 0) {
      FUN_00500f51(&local_230);
      return;
    }
    bVar7 = *param_3;
    if (bVar7 == 0x5c) {
      param_3 = param_3 + 1;
      bVar7 = *param_3;
      if (bVar7 == 0x6e) {
        bVar7 = 0xd;
      }
      FUN_00500f8b(&local_230,bVar7);
    }
    else if (bVar7 == 0x25) {
      param_3 = param_3 + 1;
      local_6 = 0;
      bVar7 = *param_3;
      while (((bVar7 != 0 && (bVar1 = *param_3, 0x2f < bVar1)) && (bVar1 < 0x3a))) {
        param_3 = param_3 + 1;
        bVar7 = *param_3;
        local_6 = (ushort)bVar1 + local_6 * 10 + -0x30;
      }
LAB_00501099:
      iVar5 = (int)(char)*param_3;
      if (iVar5 < 0x54) {
        if (iVar5 == 0x53) {
          local_120[0] = 0;
          puVar3 = (uint *)*param_4;
          local_c = (uint *)FUN_005038a0(puVar3);
          sVar11 = 0;
          cVar2 = *(char *)*puVar3;
          while ((cVar2 != '\0' && ((int)sVar11 < (int)local_c))) {
            sVar11 = sVar11 + 1;
            FUN_00500f8b(&local_230,cVar2);
            cVar2 = *(char *)((int)sVar11 + *puVar3);
          }
        }
        else if (iVar5 == 0x42) {
          local_18 = 0x20;
switchD_005010dd_caseD_62:
          pcVar12 = (char *)*param_4;
          local_120[0] = 0;
          uVar10 = 1;
          if (0 < local_18) {
            do {
              local_c = (uint *)(int)*pcVar12;
              pcVar12 = pcVar12 + 1;
              FUN_00500ed3(((uint)local_c & 0xf0) >> 4,&local_440);
              puVar3 = local_c;
              local_120[0] = local_120[0] + 1;
              local_120[local_120[0]] = local_43f;
              FUN_00500ed3((uint)puVar3 & 0xf,&local_440);
              iVar5 = local_18;
              local_120[0] = local_120[0] + 1;
              local_120[local_120[0]] = local_43f;
              if ((int)uVar10 < iVar5) {
                uVar8 = (int)uVar10 >> 0x1f;
                if (((uVar10 ^ uVar8) - uVar8 & 3 ^ uVar8) == uVar8) {
                  local_120[0] = local_120[0] + 1;
                  local_120[local_120[0]] = 0x20;
                }
                if (((uVar10 ^ uVar8) - uVar8 & 7 ^ uVar8) == uVar8) {
                  local_120[0] = local_120[0] + 1;
                  local_120[local_120[0]] = 0x20;
                }
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 <= local_18);
          }
          local_18 = 0x10;
          local_120[local_120[0] + 1] = 0;
        }
        else if (iVar5 == 0x43) {
          local_120[0] = 4;
          uVar10 = *param_4;
          local_120[3] = (char)(uVar10 >> 8);
          local_120[4] = (char)uVar10;
          local_11b = 0;
          local_120[1] = (char)(uVar10 >> 0x18);
          local_120[2] = (char)(uVar10 >> 0x10);
        }
        else {
switchD_005010dd_caseD_65:
          local_120[0] = 0;
          local_120[1] = 0x3f;
        }
      }
      else {
        switch(iVar5) {
        case 0x62:
          goto switchD_005010dd_caseD_62;
        case 99:
          local_120[0] = 1;
          local_120[2] = 0;
          local_120[1] = (char)*param_4;
          break;
        case 100:
        case 0x78:
          if (*param_3 == 0x78) {
            FUN_00500ed3(*param_4,local_120);
          }
          else {
            FUN_00503a98(*param_4,local_120);
          }
          break;
        default:
          goto switchD_005010dd_caseD_65;
        case 0x6c:
          goto switchD_005010dd_caseD_6c;
        case 0x6d:
          local_c = (uint *)*param_4;
          local_14 = 3;
          local_13 = 0x2c;
          local_12 = 0x30;
          local_11 = 0x78;
          local_10 = 0x30;
          local_120[0] = 0;
          FUN_004b8be1(&local_14,2,2,local_120);
          FUN_00500ed3(*local_c,local_338);
          FUN_004b8992(local_338,local_120,0x104);
          FUN_004b8992(&local_14,local_120,0x104);
          FUN_00500ed3((uint)(ushort)local_c[1],local_338);
          FUN_004b8992(local_338,local_120,0x104);
          FUN_004b8992(&local_14,local_120,0x104);
          FUN_00500ed3((uint)*(ushort *)((int)local_c + 6),local_338);
          FUN_004b8992(local_338,local_120,0x104);
          iVar5 = 0;
          FUN_004b8992(&local_14,local_120,0x104);
          do {
            FUN_00500ed3((uint)*(byte *)(iVar5 + 8 + (int)local_c),local_338);
            FUN_004b8992(local_338,local_120,0x104);
            if (iVar5 != 7) {
              FUN_004b8992(&local_14,local_120,0x104);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < 8);
          break;
        case 0x70:
          FUN_004b8955((byte *)*param_4,local_120);
          break;
        case 0x73:
          local_120[0] = 0;
          pcVar12 = (char *)*param_4;
          sVar11 = 0;
          cVar2 = *pcVar12;
          while (cVar2 != '\0') {
            iVar5 = (int)sVar11;
            sVar11 = sVar11 + 1;
            FUN_00500f8b(&local_230,pcVar12[iVar5]);
            cVar2 = pcVar12[sVar11];
          }
          break;
        case 0x76:
          local_120[0] = 0;
          puVar4 = (undefined4 *)*param_4;
          FUN_00500f51(&local_230);
          FUN_00481fd0(puVar4,param_1,param_2);
        }
      }
      param_4 = param_4 + 1;
      if (local_120[0] == 0xff) {
        sVar6 = _strlen((char *)(local_120 + 1));
        uVar9 = (ushort)sVar6;
      }
      else {
        uVar9 = (ushort)local_120[0];
      }
      sVar11 = 1;
      if (0 < (short)uVar9) {
        do {
          iVar5 = (int)sVar11;
          sVar11 = sVar11 + 1;
          FUN_00500f8b(&local_230,(char)*(undefined4 *)(local_120 + iVar5));
        } while (sVar11 <= (short)uVar9);
      }
      if (local_120[0] == 0xff) {
        sVar6 = _strlen((char *)(local_120 + 1));
        uVar9 = (ushort)sVar6;
      }
      else {
        uVar9 = (ushort)local_120[0];
      }
      local_6 = local_6 - uVar9;
      sVar11 = local_6;
      if (0 < local_6) {
        do {
          FUN_00500f8b(&local_230,0x20);
          sVar11 = sVar11 + -1;
        } while (sVar11 != 0);
      }
    }
    else {
      if (bVar7 == 10) {
        bVar7 = 0xd;
      }
      FUN_00500f8b(&local_230,bVar7);
    }
    param_3 = param_3 + 1;
    bVar7 = *param_3;
  } while( true );
switchD_005010dd_caseD_6c:
  param_3 = param_3 + 1;
  goto LAB_00501099;
}


