
/* ==== FUN_15c0_8210 @ 15c0:8210 ==== 
 * signature: uint __stdcall16far FUN_15c0_8210(byte * param_1, ulong param_2, undefined2 param_3, uint param_4, uint param_5, byte param_6)
 * body: 15c0:8210-15c0:8234;15c0:8236-15c0:8248;15c0:824a-15c0:825a;15c0:825c-15c0:826a;15c0:826c-15c0:8276;15c0:8278-15c0:82a0;15c0:82a2-15c0:82bc;15c0:82be-15c0:82fe;15c0:8300-15c0:832a;15c0:832c-15c0:8360;15c0:8362-15c0:836a;15c0:836c-15c0:8384;15c0:8386-15c0:83d2;15c0:83d4-15c0:844e;15c0:8450-15c0:8478;15c0:847a-15c0:8568;15c0:856a-15c0:86f7
 */

uint __stdcall16far
FUN_15c0_8210(byte *param_1,ulong param_2,undefined2 param_3,uint param_4,uint param_5,byte param_6)

{
  byte *pbVar1;
  byte **ppbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined2 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int local_8;
  byte **local_6;
  
  pbVar1 = param_1;
  uVar7 = (ulong)param_4;
  pbVar5 = (byte *)param_1;
  iVar3 = (int)param_2;
  iVar9 = (int)((ulong)param_1 >> 0x10);
  uVar11 = (undefined2)(param_2 >> 0x10);
  uVar6 = param_4;
  if (param_5 < 0x535a) {
    if (0x5358 < param_5) {
      if (param_4 != 0x5554) goto LAB_15c0_822d;
      uVar6 = FUN_1258_06dc(iVar3,uVar11,(byte *)param_1,iVar9,(uint)param_6);
      uVar7 = (ulong)uVar6;
      goto LAB_15c0_86f0;
    }
    if (param_5 < 0x4c49) {
      if (0x4c47 < param_5) {
        bVar10 = param_4 == 0x4944;
LAB_15c0_8243:
        if (!bVar10) goto LAB_15c0_822d;
        uVar6 = FUN_11a8_01ee(param_2,param_1);
        uVar7 = (ulong)uVar6;
        goto LAB_15c0_86f0;
      }
      if (0x434d < param_5) {
        if (param_5 == 0x4452) {
          uVar6 = param_4 + 0xbcba;
          if (uVar6 != 0) goto LAB_15c0_822d;
LAB_15c0_848a:
          uVar6 = FUN_11b0_04e6(iVar3,uVar11,param_6,(int *)(byte *)param_1,iVar9);
          uVar7 = (ulong)uVar6;
          goto LAB_15c0_86f0;
        }
        if (param_5 == 0x4672) {
          uVar6 = param_4 + 0x9a8d;
          if (uVar6 == 0) {
            FUN_1148_18e4((byte *)param_1,iVar9);
            iVar3 = (int)(char)*pbVar1;
            pbVar4 = pbVar5 + 2;
            iVar9 = iVar9 + (uint)((byte *)0xfffd < pbVar5);
            if (0 < iVar3) {
              do {
                FUN_1148_190e(pbVar4,iVar9);
                pbVar4 = pbVar4 + 4;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            FUN_1148_18e4(pbVar4,iVar9);
            iVar3 = (int)(char)*pbVar4;
            pbVar5 = pbVar4 + 2;
            iVar9 = iVar9 + (uint)((byte *)0xfffd < pbVar4);
            if (0 < iVar3) {
              do {
                FUN_1148_190e(pbVar5,iVar9);
                pbVar5 = pbVar5 + 4;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            FUN_1148_18e4(pbVar5,iVar9);
            iVar3 = (int)(char)*pbVar5;
            pbVar4 = pbVar5 + 2;
            uVar7 = ZEXT24(pbVar4);
            if (0 < iVar3) {
              do {
                uVar6 = FUN_1148_190e(pbVar4,iVar9 + (uint)((byte *)0xfffd < pbVar5));
                uVar7 = (ulong)uVar6;
                pbVar4 = pbVar4 + 4;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            goto LAB_15c0_86f0;
          }
          goto LAB_15c0_822d;
        }
        uVar6 = param_4 + 0xbaa7;
        uVar8 = (param_5 + 0xb7b5) - (uint)(param_4 < 0x4559);
        goto LAB_15c0_82b9;
      }
      if (param_5 < 0x434d) {
        if (param_5 == 0x416c) {
          uVar6 = param_4 + 0x8d8c;
          if (uVar6 != 0) goto LAB_15c0_822d;
          pbVar5 = (byte *)param_1 + 2;
          param_1 = (byte *)CONCAT22(iVar9,pbVar5);
          param_1 = (byte *)CONCAT22(iVar9,pbVar5 + *param_1 + 2);
          goto LAB_15c0_8472;
        }
        if (param_5 != 0x4249) {
          if (param_5 != 0x4341) {
            uVar6 = param_4 + 0xaaac | (param_5 + 0xbcb4) - (uint)(param_4 < 0x5554);
            if (uVar6 == 0) {
              uVar6 = FUN_10f8_1af8(param_2,(byte *)param_1,iVar9);
              uVar7 = (ulong)uVar6;
              goto LAB_15c0_86f0;
            }
            goto LAB_15c0_822d;
          }
          bVar10 = param_4 + 0xacd6 == 0;
          uVar6 = param_4 + 0xacd6;
          goto LAB_15c0_83cc;
        }
        uVar7 = (ulong)(param_4 + 0xabbc);
        bVar10 = param_4 + 0xabbc == 0;
      }
      else {
        bVar10 = param_4 == 0x4e55;
      }
    }
    else if (param_5 < 0x5250) {
      if (0x524e < param_5) {
        bVar10 = param_4 == 0x574e;
LAB_15c0_83cc:
        if (!bVar10) goto LAB_15c0_822d;
        uVar6 = FUN_1148_1bf2(param_2,param_1);
        uVar7 = (ulong)uVar6;
        goto LAB_15c0_86f0;
      }
      if (param_5 == 0x4d4d) {
        uVar7 = (ulong)(param_4 + 0xa9a9);
        bVar10 = param_4 + 0xa9a9 == 0;
      }
      else {
        if (param_5 == 0x4e75) {
          uVar6 = param_4 + 0x92dd;
          bVar10 = uVar6 == 0;
          goto LAB_15c0_8243;
        }
        if (param_5 != 0x5041) {
          uVar6 = param_4 + 0xbcac | (param_5 + 0xafb7) - (uint)(param_4 < 0x4354);
          if (uVar6 != 0) goto LAB_15c0_822d;
          FUN_1148_18e4((byte *)param_1,iVar9);
          iVar9 = 4;
          do {
            iVar3 = (int)((ulong)pbVar1 >> 0x10);
            pbVar5 = (byte *)pbVar1;
            pbVar1 = (byte *)CONCAT22(iVar3,pbVar5 + 2);
            uVar6 = FUN_1148_18e4(pbVar5 + 2,iVar3);
            uVar7 = (ulong)uVar6;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          goto LAB_15c0_86f0;
        }
        uVar7 = (ulong)(param_4 + 0xabb8);
        bVar10 = param_4 + 0xabb8 == 0;
      }
    }
    else {
      if (param_5 != 0x5250) {
        if (param_5 == 0x5343) {
          uVar6 = param_4 + 0xadba;
          if (uVar6 != 0) goto LAB_15c0_822d;
          uVar6 = FUN_15e0_679e(iVar3,uVar11,(undefined4 *)(byte *)param_1,iVar9,param_6);
          uVar7 = (ulong)uVar6;
        }
        else {
          uVar6 = param_4 + 0xa7ac | (param_5 + 0xacac) - (uint)(param_4 < 0x5854);
          if (uVar6 != 0) goto LAB_15c0_822d;
          uVar6 = FUN_1160_1244(iVar3,uVar11,(int *)(byte *)param_1,iVar9,param_6);
          uVar7 = (ulong)uVar6;
        }
        goto LAB_15c0_86f0;
      }
LAB_15c0_8306:
      uVar7 = (ulong)(param_4 + 0xadba);
      bVar10 = param_4 + 0xadba == 0;
    }
  }
  else if (param_5 < 0x5771) {
    if (param_5 < 0x5770) {
      if (param_5 < 0x5658) {
        if (0x5656 < param_5) {
          if (param_4 == 0x4143) goto LAB_15c0_86f0;
          if (param_4 < 0x4143) goto LAB_15c0_822d;
          if (0x4143 < param_4) goto LAB_15c0_8386;
        }
        if (param_5 == 0x536f) {
          uVar6 = param_4 + 0x8d9c;
          if (uVar6 == 0) {
            uVar6 = FUN_11b0_06da(iVar3,uVar11,(undefined4 *)(byte *)param_1,iVar9,param_6);
            uVar7 = (ulong)uVar6;
            goto LAB_15c0_86f0;
          }
          goto LAB_15c0_822d;
        }
        if (param_5 == 0x5370) {
          uVar7 = (ulong)(param_4 + 0x8bdd);
          bVar10 = param_4 + 0x8bdd == 0;
        }
        else {
          if (param_5 == 0x5464) {
            uVar6 = param_4 + 0x8b9f;
            if (uVar6 != 0) goto LAB_15c0_822d;
            uVar6 = FUN_1610_414c();
            uVar7 = (ulong)uVar6;
            goto LAB_15c0_86f0;
          }
          uVar6 = param_4 + 0x8bdd;
          uVar8 = (param_5 + 0xab8c) - (uint)(param_4 < 0x7423);
LAB_15c0_82b9:
          uVar7 = (ulong)(uVar6 | uVar8);
          bVar10 = (uVar6 | uVar8) == 0;
        }
      }
      else {
LAB_15c0_8386:
        if (param_5 == 0x5657) {
          if (param_4 == 0x464d) {
            uVar6 = FUN_15e0_6766(iVar3,uVar11,(int *)(byte *)param_1,iVar9,param_6);
            uVar7 = (ulong)uVar6;
            goto LAB_15c0_86f0;
          }
          if (param_4 < 0x464e) {
            if (param_4 != 0x4346) {
              uVar7 = (ulong)(param_4 + 0xbcb7);
              if ((param_4 + 0xbcb7 != 0) &&
                 (uVar7 = (ulong)(param_4 + 0xbcae), param_4 + 0xbcae != 0)) {
                uVar6 = param_4 + 0xb9b7;
                if (uVar6 != 0) goto LAB_15c0_822d;
                uVar6 = FUN_11b0_03f4(param_2,(undefined2 *)(byte *)param_1,iVar9,param_6);
                uVar7 = (ulong)uVar6;
              }
              goto LAB_15c0_86f0;
            }
            goto LAB_15c0_848a;
          }
          if (param_4 == 0x4c42) {
            uVar6 = FUN_11d8_034a(iVar3,uVar11,(int *)param_1,param_6);
            uVar7 = (ulong)uVar6;
            goto LAB_15c0_86f0;
          }
          uVar7 = (ulong)(param_4 + 0xacbd);
          if (param_4 + 0xacbd == 0) goto LAB_15c0_86f0;
          if (param_4 == 0x544c) {
            uVar6 = FUN_14a8_0d1c(param_2,(int)(byte *)param_1,iVar9);
            uVar7 = (ulong)uVar6;
            goto LAB_15c0_86f0;
          }
          uVar6 = param_4 + 0x8b9d;
          bVar10 = uVar6 == 0;
          goto LAB_15c0_83cc;
        }
        if (param_5 != 0x574f) {
          if (param_5 == 0x5750) goto LAB_15c0_8306;
          uVar6 = param_4 + 0xbaac;
          uVar8 = (param_5 + 0xa8ad) - (uint)(param_4 < 0x4554);
          goto LAB_15c0_82b9;
        }
        uVar7 = (ulong)(param_4 + 0xafb2);
        bVar10 = param_4 + 0xafb2 == 0;
      }
    }
    else {
      bVar10 = param_4 == 0x7423;
    }
  }
  else if (param_5 < 0x7364) {
    if (0x7362 < param_5) {
      if (param_4 != 0x4b23) goto LAB_15c0_822d;
LAB_15c0_8472:
      pbVar5 = (byte *)param_1;
      uVar12 = (undefined1)((ulong)param_1 >> 0x10);
      uVar13 = (undefined1)((ulong)param_1 >> 0x18);
LAB_15c0_86eb:
      uVar6 = FUN_1148_18e4(pbVar5,CONCAT11(uVar13,uVar12));
      uVar7 = (ulong)uVar6;
      goto LAB_15c0_86f0;
    }
    if (param_5 == 0x6163) {
      uVar7 = (ulong)(param_4 + 0x8b9e);
      bVar10 = param_4 + 0x8b9e == 0;
    }
    else {
      if (param_5 == 0x6375) {
        uVar6 = param_4 + 0x8f8c;
        if (uVar6 == 0) {
          _local_6 = (byte **)CONCAT22(unaff_SS,&param_1);
          if (param_6 == 0) {
            _local_6 = *(byte ***)param_1;
          }
          FUN_1148_190e((byte *)param_1,iVar9);
          if (param_6 != 0) {
            _local_6 = *(byte ***)param_1;
          }
          ppbVar2 = _local_6;
          uVar7 = 0;
          iVar3 = (int)((ulong)_local_6 >> 0x10);
          if ((-1 < (long)ppbVar2) &&
             ((local_6 = (byte **)ppbVar2, 0 < iVar3 || (local_6 != (byte **)0x0)))) {
            uVar6 = 0;
            local_8 = iVar3 + -1 + (uint)(local_6 != (byte **)0x0);
            do {
              do {
                FUN_1148_190e((byte *)param_1 + uVar6 + 4,(int)((ulong)param_1 >> 0x10));
                uVar6 = uVar6 + 0x24;
                uVar7 = (ulong)uVar6;
                local_6 = (byte **)((int)local_6 + -1);
              } while (local_6 != (byte **)0x0);
              local_8 = local_8 + -1;
            } while (-1 < local_8);
          }
          goto LAB_15c0_86f0;
        }
        goto LAB_15c0_822d;
      }
      if (param_5 != 0x6564) {
        uVar6 = param_4 + 0xbcb2;
        uVar8 = (param_5 + 0x92b7) - (uint)(param_4 < 0x434e);
        goto LAB_15c0_82b9;
      }
      uVar7 = (ulong)(param_4 + 0x96b3);
      bVar10 = param_4 + 0x96b3 == 0;
    }
  }
  else if (param_5 == 0x736e) {
    uVar7 = (ulong)(param_4 + 0x9be0);
    bVar10 = param_4 + 0x9be0 == 0;
  }
  else {
    if (param_5 != 0x7469) {
      uVar6 = param_4 + 0x8d8d | (param_5 + 0x899b) - (uint)(param_4 < 0x7273);
      if (uVar6 != 0) goto LAB_15c0_822d;
      pbVar5 = (byte *)param_1 + 4;
      uVar12 = (undefined1)((ulong)param_1 >> 0x10);
      uVar13 = (undefined1)((ulong)param_1 >> 0x18);
      goto LAB_15c0_86eb;
    }
    uVar7 = (ulong)(param_4 + 0x939b);
    if (param_4 + 0x939b == 0) goto LAB_15c0_86f0;
    uVar7 = (ulong)(param_4 + 0x9394);
    bVar10 = param_4 + 0x9394 == 0;
  }
  uVar6 = (uint)uVar7;
  if (!bVar10) {
LAB_15c0_822d:
    return uVar6 & 0xff00;
  }
LAB_15c0_86f0:
  return (uint)CONCAT31((int3)(uVar7 >> 8),1);
}


