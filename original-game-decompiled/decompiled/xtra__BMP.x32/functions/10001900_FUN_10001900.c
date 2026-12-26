
/* ==== FUN_10001900 @ 10001900 ==== 
 * signature: int __thiscall FUN_10001900(void * this, void * param_1, undefined4 * param_2)
 * body: 10001900-1000324f
 */

int __thiscall FUN_10001900(void *this,void *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  uint *puVar7;
  short *psVar8;
  int *piVar9;
  byte *pbVar10;
  undefined1 local_32;
  byte bStack_31;
  void *pvStack_30;
  uint *local_2c;
  uint *local_28;
  ushort *local_24;
  ushort *local_20;
  int local_1c;
  byte *local_18;
  byte *local_14;
  byte local_10 [4];
  byte local_c [4];
  byte local_8 [4];
  int local_4;
  
  local_18 = (byte *)0x0;
  switch(*(undefined4 *)((int)this + 0x2c)) {
  case 1:
    goto switchD_10001919_caseD_1;
  case 2:
    goto switchD_10001919_caseD_2;
  case 3:
    goto switchD_10001919_caseD_3;
  case 4:
    goto switchD_10001919_caseD_4;
  case 5:
    goto switchD_10001919_caseD_5;
  case 6:
    goto switchD_10001919_caseD_6;
  case 7:
    goto switchD_10001919_caseD_7;
  case 8:
    goto switchD_10001919_caseD_8;
  case 9:
switchD_10001919_caseD_9:
    local_2c = (uint *)((int)this + 0x1056);
    pvStack_30 = this;
    iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
    if (iVar5 != 0) {
      return 0;
    }
    this = pvStack_30;
    if ((*(char *)((int)pvStack_30 + 0x107c) == '\0') || (*local_18 != (byte)*local_2c)) {
      *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
    }
    else {
      *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
    }
switchD_10002595_default:
    do {
      local_20 = (ushort *)((int)this + 0x1070);
      pvStack_30 = this;
      switch(*local_20) {
      case 0:
        goto switchD_10002595_caseD_0;
      case 1:
        *(undefined2 *)((int)this + 0x105a) = *(undefined2 *)((int)this + 0x1052);
        *(undefined2 *)((int)this + 0x105c) = *(undefined2 *)((int)this + 0x1054);
        do {
          local_18 = local_18 + 1;
          *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 2;
          local_2c = (uint *)((int)this + 0x1052);
          sVar3 = *(short *)((int)this + 0x106e) + -2;
          *(short *)((int)this + 0x106e) = sVar3;
          if (sVar3 < 1) {
            *(ushort *)local_2c = 0;
            *(short *)((int)this + 0x1054) = *(short *)((int)this + 0x1054) + 1;
            sVar3 = *(short *)((int)this + 0x1050) + -1;
            *(short *)((int)this + 0x1050) = sVar3;
            if (sVar3 == 0) goto LAB_1000315a;
            *(undefined4 *)((int)this + 0x2c) = 10;
switchD_10001919_caseD_a:
            local_2c = (uint *)((int)this + 0x106a);
            pvStack_30 = this;
            iVar5 = FUN_100018d0(param_1,(uint)*(ushort *)local_2c);
            if (iVar5 != 0) {
              return 0;
            }
            local_18 = local_18 + (ushort)*local_2c;
            *(undefined2 *)((int)pvStack_30 + 0x106e) = *(undefined2 *)((int)pvStack_30 + 0x1068);
            this = pvStack_30;
          }
          *(undefined4 *)((int)this + 0x2c) = 0xb;
switchD_10001919_caseD_b:
          local_2c = (uint *)((int)this + 0x1056);
          pvStack_30 = this;
          iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
          if (iVar5 != 0) {
            return 0;
          }
          this = pvStack_30;
        } while (*local_18 == (byte)*local_2c);
        local_14 = (byte *)((int)pvStack_30 + 0x1060);
        *(short *)local_14 =
             *(short *)((int)pvStack_30 + 0x1054) - *(short *)((int)pvStack_30 + 0x105c);
        local_20 = (ushort *)((int)pvStack_30 + 0x105e);
        local_2c = (uint *)((int)pvStack_30 + 0x1052);
        uVar6 = *(short *)((int)pvStack_30 + 0x1052) - *(short *)((int)pvStack_30 + 0x105a);
        *local_20 = uVar6;
        if ((short)uVar6 < 0) {
          FUN_100015c0(param_2,0);
          FUN_100015c0(param_2,0);
          local_1c = FUN_10001560(param_2);
          if (local_1c != 0) {
            return local_1c;
          }
          FUN_10001760(param_2,(int *)((int)pvStack_30 + 0x1074));
          uVar2 = *local_2c;
          sVar3 = *(short *)local_14;
          *local_20 = (ushort)uVar2;
          *(short *)local_14 = sVar3 + -1;
          if (((short)(sVar3 + -1) == 0) && ((ushort)uVar2 == 0)) {
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
            this = pvStack_30;
            break;
          }
        }
        local_2c = (uint *)((int)pvStack_30 + 0x1062);
        local_24 = (ushort *)((int)pvStack_30 + 0x1063);
        do {
          uVar6 = *local_20;
          if (0xfe < (short)uVar6) {
            uVar6 = 0xff;
          }
          *(byte *)local_2c = (byte)uVar6;
          sVar3 = *(short *)local_14;
          if (0xfe < sVar3) {
            sVar3 = 0xff;
          }
          *(byte *)local_24 = (byte)sVar3;
          FUN_100015c0(param_2,0);
          FUN_100015c0(param_2,2);
          FUN_100015c0(param_2,(byte)*local_2c);
          FUN_100015c0(param_2,(byte)*local_24);
          uVar6 = *local_20 - (ushort)(byte)*local_2c;
          *local_20 = uVar6;
          sVar3 = *(short *)local_14 - (ushort)(byte)*local_24;
          *(short *)local_14 = sVar3;
        } while ((uVar6 != 0) || (sVar3 != 0));
        *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
        this = pvStack_30;
        break;
      case 2:
        local_24 = (ushort *)((int)this + 0x1057);
        *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 2;
        local_18 = local_18 + 1;
        *(byte *)local_24 = *(byte *)((int)this + 0x1056);
        sVar3 = *(short *)((int)this + 0x106e) + -2;
        *(short *)((int)this + 0x106e) = sVar3;
        if (0 < sVar3) {
          *(undefined4 *)((int)this + 0x2c) = 0xc;
switchD_10001919_caseD_c:
          local_14 = (byte *)((int)this + 0x1056);
          pvStack_30 = this;
          iVar5 = FUN_100018a0(param_1,local_14);
          if (iVar5 != 0) {
            return 0;
          }
          if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == *local_14)) {
            FUN_100015c0(param_2,2);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
            this = pvStack_30;
            break;
          }
          bVar1 = *local_14;
          local_24 = (ushort *)CONCAT31(local_24._1_3_,bVar1);
          local_2c = (uint *)((int)pvStack_30 + 0x1057);
          if (*(byte *)local_2c != bVar1) {
            *(short *)((int)pvStack_30 + 0x1052) = *(short *)((int)pvStack_30 + 0x1052) + 2;
            local_20 = (ushort *)((int)pvStack_30 + 0x106e);
            local_18 = local_18 + 1;
            uVar6 = *local_20;
            *local_20 = uVar6 - 2;
            if ((short)(uVar6 - 2) < 1) {
              FUN_100015c0(param_2,2);
              FUN_100015c0(param_2,(byte)*local_2c);
              FUN_100015c0(param_2,(-1 < (short)*local_20) + '\x01');
              FUN_100015c0(param_2,*local_14);
              *(undefined2 *)((int)pvStack_30 + 0x1070) = 3;
              this = pvStack_30;
              break;
            }
            *(undefined4 *)((int)pvStack_30 + 0x2c) = 0xd;
            *(byte *)((int)pvStack_30 + 0x1058) = bVar1;
            this = pvStack_30;
switchD_10001919_caseD_d:
            local_24 = (ushort *)((int)this + 0x1056);
            pvStack_30 = this;
            iVar5 = FUN_100018a0(param_1,(undefined1 *)local_24);
            if (iVar5 != 0) {
              return 0;
            }
            if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == (byte)*local_24)) {
              FUN_100015c0(param_2,2);
              FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
              FUN_100015c0(param_2,2);
              FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1058));
              *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
              this = pvStack_30;
              break;
            }
            local_2c = (uint *)((int)pvStack_30 + 0x1058);
            if ((byte)*local_24 != *(byte *)local_2c) {
              FUN_100015c0(param_2,0);
              psVar8 = (short *)((int)pvStack_30 + 0x106e);
              FUN_100015c0(param_2,(-1 < *(short *)((int)pvStack_30 + 0x106e) + -2) + '\x05');
              FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
              FUN_100015c0(param_2,(byte)*local_2c);
              FUN_100015c0(param_2,(byte)*local_24);
              if (*psVar8 == 2 || *psVar8 + -2 < 0) {
                local_18 = local_18 + 1;
                FUN_10001760(param_2,(int *)local_10);
                this = pvStack_30;
                if ((local_10[0] & 1) != 0) {
                  FUN_100015c0(param_2,0);
                  this = pvStack_30;
                }
                *(undefined2 *)((int)this + 0x1070) = 3;
              }
              else {
                piVar9 = (int *)((int)pvStack_30 + 0x1078);
                FUN_10001760(param_2,piVar9);
                *piVar9 = *piVar9 + -4;
                this = pvStack_30;
                while( true ) {
                  local_18 = local_18 + 1;
                  *(undefined1 *)((int)this + 0x1057) = *(undefined1 *)((int)this + 0x1056);
                  sVar3 = *(short *)((int)this + 0x106e) + -2;
                  *(short *)((int)this + 0x106e) = sVar3;
                  *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 2;
                  if (sVar3 < 1) break;
                  *(undefined4 *)((int)this + 0x2c) = 0xe;
switchD_10001919_caseD_e:
                  local_2c = (uint *)((int)this + 0x1056);
                  pvStack_30 = this;
                  iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
                  if (iVar5 != 0) {
                    return 0;
                  }
                  if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') &&
                     (*local_18 == (byte)*local_2c)) {
                    FUN_10001760(param_2,(int *)local_8);
                    this = pvStack_30;
                    if ((local_8[0] & 1) != 0) {
                      FUN_100015c0(param_2,0);
                      this = pvStack_30;
                    }
                    *(undefined2 *)((int)this + 0x1070) = 1;
                    goto switchD_10002595_default;
                  }
                  bVar1 = (byte)*local_2c;
                  local_2c = (uint *)CONCAT31(local_2c._1_3_,bVar1);
                  if (*(byte *)((int)pvStack_30 + 0x1057) == bVar1) {
                    local_2c = (uint *)((int)pvStack_30 + 0x1078);
                    FUN_100016e0(param_2,*local_2c,'\x02');
                    FUN_100017c0(param_2,-1);
                    FUN_10001720(param_2,*local_2c,&bStack_31);
                    if (bStack_31 < 5) {
                      FUN_10001780(param_2,*local_2c - 1);
                      FUN_100017c0(param_2,2);
                      FUN_10001600(param_2,&local_32);
                      FUN_100017c0(param_2,-2);
                      FUN_100015c0(param_2,2);
                      FUN_100015c0(param_2,local_32);
                      FUN_100015c0(param_2,2);
                      FUN_100017c0(param_2,1);
                    }
                    else {
                      FUN_10001760(param_2,(int *)&local_28);
                      if (((uint)local_28 & 1) != 0) {
                        FUN_100015c0(param_2,0);
                      }
                    }
                    goto LAB_10002ea0;
                  }
                  local_24 = (ushort *)
                             CONCAT31(local_24._1_3_,
                                      (1 < *(short *)((int)pvStack_30 + 0x106e)) + '\x01');
                  FUN_100015c0(param_2,bVar1);
                  local_2c = (uint *)((int)pvStack_30 + 0x1078);
                  FUN_10001720(param_2,*local_2c,&bStack_31);
                  this = pvStack_30;
                  if ((byte)((char)local_24 + bStack_31) == '\0') {
                    *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
                    goto switchD_10002595_default;
                  }
                  if ((char)local_24 != '\x01') {
                    FUN_100016a0(param_2,*local_2c,(char)local_24);
                    this = pvStack_30;
                  }
                }
                pvStack_30 = this;
                FUN_100016a0(param_2,*(uint *)((int)this + 0x1078),
                             ((byte)sVar3 ^ (byte)(sVar3 >> 7)) - (char)(sVar3 >> 7));
                FUN_10001760(param_2,(int *)local_c);
                this = pvStack_30;
                if ((local_c[0] & 1) != 0) {
                  FUN_100015c0(param_2,0);
                  this = pvStack_30;
                }
                *(undefined2 *)((int)this + 0x1070) = 3;
              }
              break;
            }
            FUN_100015c0(param_2,2);
            pbVar10 = (byte *)((int)pvStack_30 + 0x1057);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            *pbVar10 = (byte)*local_2c;
          }
LAB_10002ea0:
          iVar5 = *(short *)((int)pvStack_30 + 0x106e) + -2;
          if (iVar5 < 1) {
            local_18 = local_18 + 1;
            FUN_100015c0(param_2,(-1 < iVar5) + '\x03');
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 3;
            this = pvStack_30;
          }
          else {
            *(undefined2 *)((int)pvStack_30 + 0x1072) = 2;
LAB_10002efa:
            local_20 = (ushort *)((int)pvStack_30 + 0x1072);
            *(short *)((int)pvStack_30 + 0x1052) = *(short *)((int)pvStack_30 + 0x1052) + 2;
            uVar4 = *local_20 + 2;
            local_18 = local_18 + 1;
            local_2c = (uint *)CONCAT22(local_2c._2_2_,uVar4);
            *local_20 = uVar4;
            uVar6 = *(ushort *)((int)pvStack_30 + 0x106e) - 2;
            *(ushort *)((int)pvStack_30 + 0x106e) = uVar6;
            this = pvStack_30;
            if ((short)uVar6 < 1) {
              uVar4 = ((uVar6 ^ (short)uVar6 >> 0xf) - ((short)uVar6 >> 0xf)) + uVar4;
              *local_20 = uVar4;
              if (uVar4 != 0) {
                local_24 = (ushort *)((int)pvStack_30 + 0x1064);
                local_2c = (uint *)((int)pvStack_30 + 0x1057);
                do {
                  uVar6 = *local_20;
                  if (0xfe < uVar6) {
                    uVar6 = 0xff;
                  }
                  *(byte *)local_24 = (byte)uVar6;
                  FUN_100015c0(param_2,(byte)uVar6);
                  FUN_100015c0(param_2,(byte)*local_2c);
                  uVar6 = *local_20 - (ushort)(byte)*local_24;
                  *local_20 = uVar6;
                  this = pvStack_30;
                } while (uVar6 != 0);
              }
              *(undefined2 *)((int)this + 0x1070) = 3;
            }
            else {
              *(undefined4 *)((int)pvStack_30 + 0x2c) = 0xf;
switchD_10001919_caseD_f:
              local_2c = (uint *)((int)this + 0x1056);
              pvStack_30 = this;
              iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
              if (iVar5 != 0) {
                return 0;
              }
              this = pvStack_30;
              if ((*(char *)((int)pvStack_30 + 0x107c) == '\0') || (*local_18 != (byte)*local_2c)) {
                if (*(byte *)((int)pvStack_30 + 0x1057) != (byte)*local_2c) goto code_r0x100030c3;
                goto LAB_10002efa;
              }
              local_20 = (ushort *)((int)pvStack_30 + 0x1072);
              if (*local_20 != 0) {
                local_24 = (ushort *)((int)pvStack_30 + 0x1064);
                local_2c = (uint *)((int)pvStack_30 + 0x1057);
                do {
                  uVar6 = *local_20;
                  if (0xfe < uVar6) {
                    uVar6 = 0xff;
                  }
                  *(byte *)local_24 = (byte)uVar6;
                  FUN_100015c0(param_2,(byte)uVar6);
                  FUN_100015c0(param_2,(byte)*local_2c);
                  uVar6 = *local_20 - (ushort)(byte)*local_24;
                  *local_20 = uVar6;
                  this = pvStack_30;
                } while (uVar6 != 0);
              }
              *(undefined2 *)((int)this + 0x1070) = 1;
            }
          }
          break;
        }
        FUN_100015c0(param_2,(-1 < sVar3) + '\x01');
        FUN_100015c0(param_2,(byte)*local_24);
        *local_20 = 3;
        this = pvStack_30;
        break;
      case 3:
        sVar3 = *(short *)((int)this + 0x1050) + -1;
        *(short *)((int)this + 0x1050) = sVar3;
        if (sVar3 == 0) goto LAB_1000315a;
        FUN_100015c0(param_2,0);
        FUN_100015c0(param_2,0);
        local_1c = FUN_10001560(param_2);
        if (local_1c != 0) {
          return local_1c;
        }
        FUN_10001760(param_2,(int *)((int)pvStack_30 + 0x1074));
        *(undefined2 *)((int)pvStack_30 + 0x1052) = 0;
        *(undefined4 *)((int)pvStack_30 + 0x2c) = 0x10;
        *(short *)((int)pvStack_30 + 0x1054) = *(short *)((int)pvStack_30 + 0x1054) + 1;
        this = pvStack_30;
switchD_10001919_caseD_10:
        local_2c = (uint *)((int)this + 0x106a);
        pvStack_30 = this;
        iVar5 = FUN_100018d0(param_1,(uint)*(ushort *)local_2c);
        if (iVar5 != 0) {
          return 0;
        }
        uVar2 = *local_2c;
        *(undefined2 *)((int)pvStack_30 + 0x1070) = 0;
        local_18 = local_18 + (ushort)uVar2;
        this = pvStack_30;
      }
    } while( true );
  case 10:
    goto switchD_10001919_caseD_a;
  case 0xb:
    goto switchD_10001919_caseD_b;
  case 0xc:
    goto switchD_10001919_caseD_c;
  case 0xd:
    goto switchD_10001919_caseD_d;
  case 0xe:
    goto switchD_10001919_caseD_e;
  case 0xf:
    goto switchD_10001919_caseD_f;
  case 0x10:
    goto switchD_10001919_caseD_10;
  default:
    if ((((*(int *)((int)this + 4) == 0x28) &&
         ((((iVar5 = *(int *)((int)this + 0x14), iVar5 == 0 || (iVar5 == 1)) || (iVar5 == 2)) &&
          ((uVar2 = *(uint *)((int)this + 8), (int)uVar2 < 0x10000 && (0 < (int)uVar2)))))) &&
        (iVar5 = *(int *)((int)this + 0xc), iVar5 < 0x10000)) &&
       ((0 < iVar5 && ((sVar3 = *(short *)((int)this + 0x12), sVar3 == 8 || (sVar3 == 4)))))) {
      *(short *)((int)this + 0x1050) = (short)iVar5;
      *(short *)((int)this + 0x106c) = sVar3;
      *(short *)((int)this + 0x1068) = (short)uVar2;
      if (sVar3 == 8) {
        *(short *)((int)this + 0x1066) = (short)uVar2;
      }
      else {
        *(short *)((int)this + 0x1066) = (short)(((uVar2 & 0xffff) + 1) / 2);
      }
      *(ushort *)((int)this + 0x106a) = -*(short *)((int)this + 0x1066) & 3;
      *(undefined1 *)((int)this + 0x107c) = 0;
      *(undefined2 *)((int)this + 0x1070) = 0;
      *(undefined4 *)((int)this + 0x1074) = 0;
      *(undefined2 *)((int)this + 0x1054) = 0;
      *(undefined2 *)((int)this + 0x1052) = 0;
      if (sVar3 != 4) goto switchD_10001a54_default;
      goto switchD_10002595_default;
    }
    return -0x7ffbffff;
  }
code_r0x100030c3:
  local_20 = (ushort *)((int)pvStack_30 + 0x1072);
  if (*local_20 != 0) {
    local_24 = (ushort *)((int)pvStack_30 + 0x1064);
    local_2c = (uint *)((int)pvStack_30 + 0x1057);
    do {
      uVar6 = *local_20;
      if (0xfe < uVar6) {
        uVar6 = 0xff;
      }
      *(byte *)local_24 = (byte)uVar6;
      FUN_100015c0(param_2,(byte)uVar6);
      FUN_100015c0(param_2,(byte)*local_2c);
      uVar6 = *local_20 - (ushort)(byte)*local_24;
      *local_20 = uVar6;
      this = pvStack_30;
    } while (uVar6 != 0);
  }
  *(undefined2 *)((int)this + 0x1070) = 2;
  goto switchD_10002595_default;
switchD_10002595_caseD_0:
  *(undefined4 *)((int)this + 0x2c) = 9;
  *(undefined2 *)((int)this + 0x106e) = *(undefined2 *)((int)this + 0x1068);
  goto switchD_10001919_caseD_9;
switchD_10001919_caseD_1:
  local_28 = (uint *)((int)this + 0x1056);
  pvStack_30 = this;
  iVar5 = FUN_100018a0(param_1,(undefined1 *)local_28);
  if (iVar5 != 0) {
    return 0;
  }
  this = pvStack_30;
  if ((*(char *)((int)pvStack_30 + 0x107c) == '\0') || (*local_18 != (byte)*local_28)) {
    *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
  }
  else {
    *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
  }
switchD_10001a54_default:
  do {
    local_2c = (uint *)((int)this + 0x1070);
    pvStack_30 = this;
    switch(*(ushort *)local_2c) {
    case 0:
      goto switchD_10001a54_caseD_0;
    case 1:
      *(undefined2 *)((int)this + 0x105a) = *(undefined2 *)((int)this + 0x1052);
      *(undefined2 *)((int)this + 0x105c) = *(undefined2 *)((int)this + 0x1054);
      do {
        *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 1;
        local_28 = (uint *)((int)this + 0x1052);
        local_18 = local_18 + 1;
        sVar3 = *(short *)((int)this + 0x106e) + -1;
        *(short *)((int)this + 0x106e) = sVar3;
        if (sVar3 == 0) {
          *(ushort *)local_28 = 0;
          *(short *)((int)this + 0x1054) = *(short *)((int)this + 0x1054) + 1;
          sVar3 = *(short *)((int)this + 0x1050) + -1;
          *(short *)((int)this + 0x1050) = sVar3;
          if (sVar3 == 0) goto LAB_1000315a;
          *(undefined4 *)((int)this + 0x2c) = 2;
switchD_10001919_caseD_2:
          local_28 = (uint *)((int)this + 0x106a);
          pvStack_30 = this;
          iVar5 = FUN_100018d0(param_1,(uint)*(ushort *)local_28);
          if (iVar5 != 0) {
            return 0;
          }
          local_18 = local_18 + (ushort)*local_28;
          *(undefined2 *)((int)pvStack_30 + 0x106e) = *(undefined2 *)((int)pvStack_30 + 0x1066);
          this = pvStack_30;
        }
        *(undefined4 *)((int)this + 0x2c) = 3;
switchD_10001919_caseD_3:
        local_28 = (uint *)((int)this + 0x1056);
        pvStack_30 = this;
        iVar5 = FUN_100018a0(param_1,(undefined1 *)local_28);
        if (iVar5 != 0) {
          return 0;
        }
        this = pvStack_30;
      } while (*local_18 == (byte)*local_28);
      local_20 = (ushort *)((int)pvStack_30 + 0x1060);
      *local_20 = *(short *)((int)pvStack_30 + 0x1054) - *(short *)((int)pvStack_30 + 0x105c);
      local_24 = (ushort *)((int)pvStack_30 + 0x105e);
      local_28 = (uint *)((int)pvStack_30 + 0x1052);
      uVar6 = *(short *)((int)pvStack_30 + 0x1052) - *(short *)((int)pvStack_30 + 0x105a);
      *local_24 = uVar6;
      if ((short)uVar6 < 0) {
        FUN_100015c0(param_2,0);
        FUN_100015c0(param_2,0);
        local_1c = FUN_10001560(param_2);
        if (local_1c != 0) {
          return local_1c;
        }
        FUN_10001760(param_2,(int *)((int)pvStack_30 + 0x1074));
        uVar2 = *local_28;
        uVar6 = *local_20;
        *local_24 = (ushort)uVar2;
        *local_20 = uVar6 - 1;
        if (((ushort)(uVar6 - 1) == 0) && ((ushort)uVar2 == 0)) {
          *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
          this = pvStack_30;
          break;
        }
      }
      local_28 = (uint *)((int)pvStack_30 + 0x1062);
      local_2c = (uint *)((int)pvStack_30 + 0x1063);
      do {
        uVar6 = *local_24;
        if (0xfe < (short)uVar6) {
          uVar6 = 0xff;
        }
        *(byte *)local_28 = (byte)uVar6;
        uVar6 = *local_20;
        if (0xfe < (short)uVar6) {
          uVar6 = 0xff;
        }
        *(byte *)local_2c = (byte)uVar6;
        FUN_100015c0(param_2,0);
        FUN_100015c0(param_2,2);
        FUN_100015c0(param_2,(byte)*local_28);
        FUN_100015c0(param_2,(byte)*local_2c);
        uVar6 = *local_24 - (ushort)(byte)*local_28;
        *local_24 = uVar6;
        uVar4 = *local_20 - (ushort)(byte)*local_2c;
        *local_20 = uVar4;
      } while ((uVar6 != 0) || (uVar4 != 0));
      *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
      this = pvStack_30;
      break;
    case 2:
      *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 1;
      local_28 = (uint *)((int)this + 0x1057);
      local_18 = local_18 + 1;
      *(byte *)local_28 = *(byte *)((int)this + 0x1056);
      sVar3 = *(short *)((int)this + 0x106e) + -1;
      *(short *)((int)this + 0x106e) = sVar3;
      if (sVar3 != 0) {
        *(undefined4 *)((int)this + 0x2c) = 4;
switchD_10001919_caseD_4:
        local_24 = (ushort *)((int)this + 0x1056);
        pvStack_30 = this;
        iVar5 = FUN_100018a0(param_1,(undefined1 *)local_24);
        if (iVar5 != 0) {
          return 0;
        }
        if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == (byte)*local_24)) {
          FUN_100015c0(param_2,1);
          FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
          *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
          this = pvStack_30;
          break;
        }
        bVar1 = (byte)*local_24;
        local_2c = (uint *)CONCAT31(local_2c._1_3_,bVar1);
        local_28 = (uint *)((int)pvStack_30 + 0x1057);
        if (*(byte *)local_28 != bVar1) {
          local_18 = local_18 + 1;
          *(short *)((int)pvStack_30 + 0x1052) = *(short *)((int)pvStack_30 + 0x1052) + 1;
          sVar3 = *(short *)((int)pvStack_30 + 0x106e) + -1;
          *(short *)((int)pvStack_30 + 0x106e) = sVar3;
          if (sVar3 == 0) {
            FUN_100015c0(param_2,1);
            FUN_100015c0(param_2,(byte)*local_28);
            FUN_100015c0(param_2,1);
            FUN_100015c0(param_2,(byte)*local_24);
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 3;
            this = pvStack_30;
            break;
          }
          *(undefined4 *)((int)pvStack_30 + 0x2c) = 5;
          *(byte *)((int)pvStack_30 + 0x1058) = bVar1;
          this = pvStack_30;
switchD_10001919_caseD_5:
          local_2c = (uint *)((int)this + 0x1056);
          pvStack_30 = this;
          iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
          if (iVar5 != 0) {
            return 0;
          }
          if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == (byte)*local_2c)) {
            FUN_100015c0(param_2,1);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            FUN_100015c0(param_2,1);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1058));
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
            this = pvStack_30;
            break;
          }
          local_28 = (uint *)((int)pvStack_30 + 0x1058);
          if ((byte)*local_2c != *(byte *)local_28) {
            FUN_100015c0(param_2,0);
            FUN_100015c0(param_2,3);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            FUN_100015c0(param_2,(byte)*local_28);
            FUN_100015c0(param_2,(byte)*local_2c);
            piVar9 = (int *)((int)pvStack_30 + 0x1078);
            FUN_10001760(param_2,piVar9);
            *piVar9 = *piVar9 + -4;
            this = pvStack_30;
            do {
              local_18 = local_18 + 1;
              *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 1;
              *(undefined1 *)((int)this + 0x1057) = *(undefined1 *)((int)this + 0x1056);
              sVar3 = *(short *)((int)this + 0x106e) + -1;
              *(short *)((int)this + 0x106e) = sVar3;
              if (sVar3 == 0) {
                pvStack_30 = this;
                FUN_10001760(param_2,(int *)local_10);
                this = pvStack_30;
                if ((local_10[0] & 1) != 0) {
                  FUN_100015c0(param_2,0);
                  this = pvStack_30;
                }
                *(undefined2 *)((int)this + 0x1070) = 3;
                goto switchD_10001a54_default;
              }
              *(undefined4 *)((int)this + 0x2c) = 6;
switchD_10001919_caseD_6:
              local_28 = (uint *)((int)this + 0x1056);
              pvStack_30 = this;
              iVar5 = FUN_100018a0(param_1,(undefined1 *)local_28);
              if (iVar5 != 0) {
                return 0;
              }
              if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == (byte)*local_28)) {
                FUN_10001760(param_2,(int *)local_c);
                this = pvStack_30;
                if ((local_c[0] & 1) != 0) {
                  FUN_100015c0(param_2,0);
                  this = pvStack_30;
                }
                *(undefined2 *)((int)this + 0x1070) = 1;
                goto switchD_10001a54_default;
              }
              bVar1 = (byte)*local_28;
              local_28 = (uint *)CONCAT31(local_28._1_3_,bVar1);
              if (*(byte *)((int)pvStack_30 + 0x1057) == bVar1) {
                local_28 = (uint *)((int)pvStack_30 + 0x1078);
                FUN_10001660(param_2,*local_28);
                FUN_100017c0(param_2,-1);
                FUN_10001720(param_2,*local_28,&bStack_31);
                if (bStack_31 < 3) {
                  FUN_10001780(param_2,*local_28 - 1);
                  FUN_100017c0(param_2,2);
                  FUN_10001600(param_2,(undefined1 *)&local_14);
                  FUN_100017c0(param_2,-2);
                  FUN_100015c0(param_2,1);
                  FUN_100015c0(param_2,(char)local_14);
                  FUN_100015c0(param_2,1);
                  FUN_100017c0(param_2,1);
                }
                else {
                  FUN_10001760(param_2,(int *)local_8);
                  if ((local_8[0] & 1) != 0) {
                    FUN_100015c0(param_2,0);
                  }
                }
                goto LAB_1000228b;
              }
              FUN_100015c0(param_2,bVar1);
              puVar7 = (uint *)((int)pvStack_30 + 0x1078);
              FUN_10001620(param_2,*(uint *)((int)pvStack_30 + 0x1078));
              FUN_10001720(param_2,*puVar7,&bStack_31);
              this = pvStack_30;
            } while (bStack_31 != 0);
            FUN_10001660(param_2,*(uint *)((int)pvStack_30 + 0x1078));
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
            this = pvStack_30;
            break;
          }
          FUN_100015c0(param_2,1);
          pbVar10 = (byte *)((int)pvStack_30 + 0x1057);
          FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
          *pbVar10 = (byte)*local_28;
        }
LAB_1000228b:
        *(undefined2 *)((int)pvStack_30 + 0x1072) = 1;
LAB_10002298:
        local_18 = local_18 + 1;
        *(short *)((int)pvStack_30 + 0x1072) = *(short *)((int)pvStack_30 + 0x1072) + 1;
        *(short *)((int)pvStack_30 + 0x1052) = *(short *)((int)pvStack_30 + 0x1052) + 1;
        sVar3 = *(short *)((int)pvStack_30 + 0x106e) + -1;
        *(short *)((int)pvStack_30 + 0x106e) = sVar3;
        this = pvStack_30;
        if (sVar3 == 0) {
          local_24 = (ushort *)((int)pvStack_30 + 0x1072);
          if (*local_24 != 0) {
            local_2c = (uint *)((int)pvStack_30 + 0x1064);
            local_28 = (uint *)((int)pvStack_30 + 0x1057);
            do {
              uVar6 = *local_24;
              if (0xfe < uVar6) {
                uVar6 = 0xff;
              }
              *(byte *)local_2c = (byte)uVar6;
              FUN_100015c0(param_2,(byte)uVar6);
              FUN_100015c0(param_2,(byte)*local_28);
              uVar6 = *local_24 - (ushort)(byte)*local_2c;
              *local_24 = uVar6;
              this = pvStack_30;
            } while (uVar6 != 0);
          }
          *(undefined2 *)((int)this + 0x1070) = 3;
        }
        else {
          *(undefined4 *)((int)pvStack_30 + 0x2c) = 7;
switchD_10001919_caseD_7:
          local_28 = (uint *)((int)this + 0x1056);
          pvStack_30 = this;
          iVar5 = FUN_100018a0(param_1,(undefined1 *)local_28);
          if (iVar5 != 0) {
            return 0;
          }
          this = pvStack_30;
          if ((*(char *)((int)pvStack_30 + 0x107c) == '\0') || (*local_18 != (byte)*local_28)) {
            if (*(byte *)((int)pvStack_30 + 0x1057) != (byte)*local_28) goto code_r0x100023b4;
            goto LAB_10002298;
          }
          local_24 = (ushort *)((int)pvStack_30 + 0x1072);
          if (*local_24 != 0) {
            local_2c = (uint *)((int)pvStack_30 + 0x1064);
            local_28 = (uint *)((int)pvStack_30 + 0x1057);
            do {
              uVar6 = *local_24;
              if (0xfe < uVar6) {
                uVar6 = 0xff;
              }
              *(byte *)local_2c = (byte)uVar6;
              FUN_100015c0(param_2,(byte)uVar6);
              FUN_100015c0(param_2,(byte)*local_28);
              uVar6 = *local_24 - (ushort)(byte)*local_2c;
              *local_24 = uVar6;
              this = pvStack_30;
            } while (uVar6 != 0);
          }
          *(undefined2 *)((int)this + 0x1070) = 1;
        }
        break;
      }
      FUN_100015c0(param_2,1);
      FUN_100015c0(param_2,(byte)*local_28);
      *(ushort *)local_2c = 3;
      this = pvStack_30;
      break;
    case 3:
      sVar3 = *(short *)((int)this + 0x1050) + -1;
      *(short *)((int)this + 0x1050) = sVar3;
      if (sVar3 == 0) {
LAB_1000315a:
        pvStack_30 = this;
        FUN_10001760(param_2,&local_4);
        if (*(int *)((int)pvStack_30 + 0x1074) == local_4) {
          FUN_100017c0(param_2,-2);
        }
        FUN_100015c0(param_2,0);
        FUN_100015c0(param_2,1);
        local_1c = FUN_10001560(param_2);
        if (local_1c != 0) {
          return local_1c;
        }
        FUN_10001760(param_2,&local_4);
        return 0;
      }
      FUN_100015c0(param_2,0);
      FUN_100015c0(param_2,0);
      local_1c = FUN_10001560(param_2);
      if (local_1c != 0) {
        return local_1c;
      }
      FUN_10001760(param_2,(int *)((int)pvStack_30 + 0x1074));
      *(undefined2 *)((int)pvStack_30 + 0x1052) = 0;
      *(undefined4 *)((int)pvStack_30 + 0x2c) = 8;
      *(short *)((int)pvStack_30 + 0x1054) = *(short *)((int)pvStack_30 + 0x1054) + 1;
      this = pvStack_30;
switchD_10001919_caseD_8:
      local_28 = (uint *)((int)this + 0x106a);
      pvStack_30 = this;
      iVar5 = FUN_100018d0(param_1,(uint)*(ushort *)local_28);
      if (iVar5 != 0) {
        return 0;
      }
      uVar2 = *local_28;
      *(undefined2 *)((int)pvStack_30 + 0x1070) = 0;
      local_18 = local_18 + (ushort)uVar2;
      this = pvStack_30;
    }
  } while( true );
code_r0x100023b4:
  local_24 = (ushort *)((int)pvStack_30 + 0x1072);
  if (*local_24 != 0) {
    local_2c = (uint *)((int)pvStack_30 + 0x1064);
    local_28 = (uint *)((int)pvStack_30 + 0x1057);
    do {
      uVar6 = *local_24;
      if (0xfe < uVar6) {
        uVar6 = 0xff;
      }
      *(byte *)local_2c = (byte)uVar6;
      FUN_100015c0(param_2,(byte)uVar6);
      FUN_100015c0(param_2,(byte)*local_28);
      uVar6 = *local_24 - (ushort)(byte)*local_2c;
      *local_24 = uVar6;
      this = pvStack_30;
    } while (uVar6 != 0);
  }
  *(undefined2 *)((int)this + 0x1070) = 2;
  goto switchD_10001a54_default;
switchD_10001a54_caseD_0:
  *(undefined4 *)((int)this + 0x2c) = 1;
  *(undefined2 *)((int)this + 0x106e) = *(undefined2 *)((int)this + 0x1066);
  goto switchD_10001919_caseD_1;
}


