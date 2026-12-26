
/* ==== FUN_12d8_03d6 @ 12d8:03d6 ==== 
 * signature: undefined __stdcall16far FUN_12d8_03d6(char param_1, uint param_2, byte * param_3, long * param_4)
 * body: 12d8:03d6-12d8:055a;12d8:055c-12d8:05f2;12d8:05f4-12d8:0620;12d8:0622-12d8:06d8;12d8:06da-12d8:0740;12d8:0742-12d8:07aa;12d8:07ac-12d8:07c8;12d8:07ca-12d8:08e8;12d8:08ea-12d8:092a;12d8:092c-12d8:0968
 */

void __stdcall16far FUN_12d8_03d6(char param_1,uint param_2,byte *param_3,long *param_4)

{
  byte *pbVar1;
  long *plVar2;
  long *plVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  byte *pbVar8;
  long *plVar9;
  long *plVar10;
  byte *pbVar11;
  uint uVar12;
  undefined2 uVar13;
  uint unaff_SS;
  long local_226;
  int local_222;
  byte local_21f;
  int local_21e;
  byte local_10e [262];
  int local_8;
  uint local_6;
  undefined2 local_4;
  
  uVar12 = (uint)((ulong)param_4 >> 0x10);
  plVar7 = (long *)param_4;
  if (*param_4 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,plVar7,uVar12);
  }
  plVar10 = &local_226;
  plVar9 = plVar7;
  for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
    plVar3 = plVar10;
    plVar10 = plVar10 + 1;
    plVar2 = plVar9;
    plVar9 = plVar9 + 1;
    *plVar3 = *plVar2;
  }
  uVar13 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar8 = (byte *)param_3;
  pbVar8[1] = 0;
  *param_3 = 0;
  local_8 = 1;
  FUN_12d8_12a6('\0',(byte *)CONCAT22(unaff_SS,local_10e),&local_226,unaff_SS);
  if (local_222 == 4) {
    FUN_1608_37d0(local_10e,unaff_SS);
  }
  if (local_10e[0] == 0xff) {
    pbVar11 = local_10e;
    uVar6 = 0xffff;
    do {
      pbVar11 = pbVar11 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar11 != 0);
    uVar6 = ~uVar6 - 1;
    local_4 = uVar6;
  }
  else {
    uVar6 = (uint)local_10e[0];
  }
  if ((int)uVar6 <= (int)param_2) {
    if (local_10e[0] == 0xff) {
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)local_10e[0];
    }
    param_2 = param_2 - uVar6;
    FUN_1170_05a2((undefined2 *)pbVar8,uVar13,local_10e,unaff_SS);
    FUN_11c0_07ec(local_10e,unaff_SS,(long *)CONCAT22(unaff_SS,&local_226));
    if (local_222 == 4) {
      FUN_1608_37d0(local_10e,unaff_SS);
    }
    if (local_10e[0] == 0xff) {
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      local_4 = ~uVar6 - 1;
    }
    else {
      local_4 = (uint)local_10e[0];
    }
    local_6 = (uint)(0 < (int)local_4);
    FUN_1180_0242((long *)CONCAT22(unaff_SS,&local_226));
    if (local_10e[0] == 0xff) {
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      uVar6 = ~uVar6 - 1;
      local_4 = uVar6;
    }
    else {
      uVar6 = (uint)local_10e[0];
    }
    if ((int)uVar6 <= (int)param_2) {
      if (local_10e[0] == 0xff) {
        pbVar11 = local_10e;
        uVar6 = 0xffff;
        do {
          pbVar11 = pbVar11 + 1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
        } while (*pbVar11 != 0);
        uVar6 = ~uVar6 - 1;
      }
      else {
        uVar6 = (uint)local_10e[0];
      }
      param_2 = param_2 - uVar6;
      FUN_1608_29dc(0x104,param_3,1,(byte *)CONCAT22(unaff_SS,local_10e));
      if (local_10e[0] == 0xff) {
        pbVar11 = local_10e;
        uVar6 = 0xffff;
        do {
          pbVar11 = pbVar11 + 1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
        } while (*pbVar11 != 0);
        uVar6 = ~uVar6 - 1;
        local_4 = uVar6;
      }
      else {
        uVar6 = (uint)local_10e[0];
      }
      local_8 = uVar6 + 1;
      if ((int)local_6 < local_21e) {
        do {
          FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,local_10e),&local_226,unaff_SS);
          if (local_222 == 4) {
            FUN_1608_37d0(local_10e,unaff_SS);
          }
          if (local_10e[0] == 0xff) {
            pbVar11 = local_10e;
            uVar6 = 0xffff;
            do {
              pbVar11 = pbVar11 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar11 != 0);
            uVar6 = ~uVar6 - 1;
            local_4 = uVar6;
          }
          else {
            uVar6 = (uint)local_10e[0];
          }
          local_10e[uVar6 + 2] = 0;
          if (local_10e[0] == 0xff) {
            pbVar11 = local_10e;
            uVar6 = 0xffff;
            do {
              pbVar11 = pbVar11 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar11 != 0);
            uVar6 = ~uVar6 - 1;
            local_4 = uVar6;
          }
          else {
            uVar6 = (uint)local_10e[0];
          }
          if (uVar6 + 1 < 0x100) {
            if (local_10e[0] == 0xff) {
              pbVar11 = local_10e;
              uVar6 = 0xffff;
              do {
                pbVar11 = pbVar11 + 1;
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
              } while (*pbVar11 != 0);
              uVar6 = ~uVar6 - 1;
              local_4 = uVar6;
            }
            else {
              uVar6 = (uint)local_10e[0];
            }
            local_10e[0] = (char)uVar6 + 1;
          }
          else {
            local_10e[0] = 0xff;
          }
          if (local_10e[0] == 0xff) {
            pbVar11 = local_10e;
            uVar6 = 0xffff;
            do {
              pbVar11 = pbVar11 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar11 != 0);
            uVar6 = ~uVar6 - 1;
            local_4 = uVar6;
          }
          else {
            uVar6 = (uint)local_10e[0];
          }
          local_10e[uVar6] = local_21f;
          if (local_10e[0] == 0xff) {
            pbVar11 = local_10e;
            uVar6 = 0xffff;
            do {
              pbVar11 = pbVar11 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar11 != 0);
            uVar6 = ~uVar6 - 1;
            local_4 = uVar6;
          }
          else {
            uVar6 = (uint)local_10e[0];
          }
          if ((int)param_2 < (int)uVar6) goto LAB_12d8_0710;
          if (local_10e[0] == 0xff) {
            pbVar11 = local_10e;
            uVar6 = 0xffff;
            do {
              pbVar11 = pbVar11 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar11 != 0);
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)local_10e[0];
          }
          param_2 = param_2 - uVar6;
          FUN_1608_29dc(0x104,param_3,local_8,(byte *)CONCAT22(unaff_SS,local_10e));
          FUN_1180_0242((long *)CONCAT22(unaff_SS,&local_226));
        } while ((int)local_6 < local_21e);
      }
      goto LAB_12d8_08c3;
    }
  }
LAB_12d8_0710:
  FUN_1260_009e(0x29040001,(byte *)CONCAT22(unaff_SS,local_10e));
  if (local_10e[0] == 0xff) {
    pbVar11 = local_10e;
    uVar6 = 0xffff;
    do {
      pbVar11 = pbVar11 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar11 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)local_10e[0];
  }
  if ((int)uVar6 < (int)param_2) {
    if (local_10e[0] == 0xff) {
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)local_10e[0];
    }
    local_10e[uVar6 + 2] = 0;
    if (local_10e[0] == 0xff) {
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)local_10e[0];
    }
    if (uVar6 + 1 < 0x100) {
      if (local_10e[0] == 0xff) {
        pbVar11 = local_10e;
        iVar5 = -1;
        do {
          pbVar11 = pbVar11 + 1;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
        } while (*pbVar11 != 0);
        local_10e[0] = ~(byte)iVar5 - 1;
      }
      local_10e[0] = local_10e[0] + 1;
    }
    else {
      local_10e[0] = 0xff;
    }
    if (local_10e[0] == 0xff) {
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)local_10e[0];
    }
    local_10e[uVar6] = local_21f;
    FUN_1608_29dc(0x104,param_3,local_8,(byte *)CONCAT22(unaff_SS,local_10e));
  }
  else {
    if (local_10e[0] == 0xff) {
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      uVar6 = ~uVar6 - 1;
      local_6 = uVar6;
    }
    else {
      uVar6 = (uint)local_10e[0];
    }
    local_4 = CONCAT11(local_10e[param_2 + 1],(undefined1)local_4);
    local_10e[param_2 + 1] = 0;
    local_10e[0] = ((char)param_2 + 1U & -(param_2 < 0xff)) - 1;
    FUN_1608_29dc(0x104,param_3,local_8,(byte *)CONCAT22(unaff_SS,local_10e));
    local_10e[uVar6 + 1] = 0;
    local_10e[0] = (byte)((uVar6 - 0xff & -(uint)(uVar6 < 0xff)) + 0xff);
    local_10e[param_2 + 1] = local_4._1_1_;
    if ((DAT_1628_0634 == 0) && ((int)param_2 < (int)uVar6)) {
      pbVar11 = local_10e + uVar6;
      do {
        pbVar1 = pbVar11;
        pbVar11 = pbVar11 + -1;
        iVar5 = local_8 + uVar6;
        uVar6 = uVar6 - 1;
        pbVar8[iVar5 + -1] = *pbVar1;
      } while ((int)param_2 < (int)uVar6);
    }
  }
LAB_12d8_08c3:
  if ((int)plVar7[2] == 1) {
    if (*param_3 == 0xff) {
      uVar12 = 0xffff;
      pbVar11 = pbVar8;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
      } while (*pbVar11 != 0);
      uVar12 = ~uVar12 - 1;
    }
    else {
      uVar12 = (uint)*param_3;
    }
    pbVar8[uVar12] = 0;
    if (*param_3 == 0xff) {
      uVar12 = 0xffff;
      pbVar11 = pbVar8;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
      } while (*pbVar11 != 0);
      uVar12 = ~uVar12 - 1;
    }
    else {
      uVar12 = (uint)*param_3;
    }
    if (uVar12 - 1 < 0x100) {
      if (*param_3 == 0xff) {
        iVar5 = -1;
        do {
          pbVar8 = pbVar8 + 1;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
        } while (*pbVar8 != 0);
        bVar4 = ~(byte)iVar5 - 1;
      }
      else {
        bVar4 = *param_3;
      }
      *param_3 = bVar4 - 1;
    }
    else {
      *param_3 = 0xff;
    }
  }
  if (param_1 != '\0') {
    FUN_1608_39fc(param_3);
  }
  return;
}


