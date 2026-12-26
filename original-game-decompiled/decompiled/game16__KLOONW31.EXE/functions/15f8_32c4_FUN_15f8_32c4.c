
/* ==== FUN_15f8_32c4 @ 15f8:32c4 ==== 
 * signature: undefined __stdcall16far FUN_15f8_32c4(byte * param_1, int param_2, char param_3)
 * body: 15f8:32c4-15f8:332e;15f8:3330-15f8:336e;15f8:3370-15f8:3386;15f8:3388-15f8:3408;15f8:340a-15f8:346c;15f8:346e-15f8:34a2;15f8:34a4-15f8:354c;15f8:354e-15f8:35c8;15f8:35ca-15f8:3656;15f8:3658-15f8:3690;15f8:3692-15f8:36c2;15f8:36c4-15f8:373c;15f8:373e-15f8:3798;15f8:379a-15f8:37fe;15f8:3800-15f8:385a;15f8:385c-15f8:3888;15f8:388a-15f8:38ba;15f8:38bc-15f8:38f4;15f8:38f6-15f8:39dc;15f8:39de-15f8:3afe;15f8:3b00-15f8:3b38;15f8:3b3a-15f8:3b90;15f8:3b92-15f8:3c12;15f8:3c14-15f8:3c6a;15f8:3c6c-15f8:3c80;15f8:3c82-15f8:3ce8;15f8:3cea-15f8:3cf0;15f8:3cf2-15f8:3cf8;15f8:3cfa-15f8:3d3e;15f8:3d40-15f8:3d66;15f8:3d68-15f8:3d7a;15f8:3d7c-15f8:3da6;15f8:3da8-15f8:3db4;15f8:3db6-15f8:3e04;15f8:3e06-15f8:3e1b
 */

void __stdcall16far FUN_15f8_32c4(byte *param_1,int param_2,char param_3)

{
  ulong uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  uint *puVar8;
  byte *pbVar9;
  uint in_DX;
  undefined2 uVar10;
  undefined2 unaff_SS;
  long lVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 uVar15;
  byte bVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined4 local_11c;
  byte local_118 [262];
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar4 = DAT_1628_1dbe;
  uVar17 = (undefined1)((ulong)param_1 >> 0x10);
  uVar19 = (undefined1)((ulong)param_1 >> 0x18);
  pbVar14 = (byte *)param_1;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0x20f) {
    if (param_3 != '\0') {
      uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
      if ((char)uVar4 == '\0') {
        return;
      }
      FUN_1390_0278(local_a);
      return;
    }
    uVar4 = FUN_1390_026a();
    lVar11 = CONCAT22(in_DX,uVar4);
    goto LAB_15f8_3e0b;
  }
  uVar15 = (undefined1)unaff_SS;
  uVar18 = (undefined1)((uint)unaff_SS >> 8);
  if (0x20f < param_2) {
    if (param_2 == 0x28f) {
      if (param_3 == '\0') {
        FUN_15f8_63e8((long *)param_1);
        return;
      }
      goto LAB_15f8_3dbe;
    }
    if (param_2 < 0x290) {
      if (param_2 == 0x24f) {
        if (param_3 != '\0') {
          uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
          if ((char)uVar4 == '\0') {
            return;
          }
          FUN_1538_0532(local_a._2_2_ != 0 || (uint)local_a != 0);
          return;
        }
        cVar2 = FUN_1538_0524();
      }
      else {
        if (param_2 < 0x250) {
          if (param_2 != 0x210) {
            if (param_2 == 0x211) {
              if (param_3 != '\0') {
                uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
                if ((char)uVar4 == '\0') {
                  return;
                }
                FUN_1390_0238(local_a);
                return;
              }
              uVar4 = FUN_1390_0232();
              lVar11 = CONCAT22(in_DX,uVar4);
            }
            else {
              if (param_2 != 0x212) {
                if (param_2 == 0x232) {
                  if (param_3 == '\0') {
                    puVar8 = FUN_1530_0c30();
                    *(uint **)(pbVar14 + 4) = puVar8;
                    *(uint *)(pbVar14 + 6) = in_DX;
                    if (in_DX == 0 && *(int *)(pbVar14 + 4) == 0) {
                      return;
                    }
                    FUN_15f8_678e((undefined4 *)*(undefined4 **)(pbVar14 + 4),
                                  (int)((ulong)*(undefined4 **)(pbVar14 + 4) >> 0x10));
                    param_1[0] = 6;
                    param_1[1] = 0;
                    param_1[2] = 0;
                    param_1[3] = 0;
                    return;
                  }
                  uVar5 = FUN_15f8_67ba(&local_6,unaff_SS,(long *)param_1);
                  if ((char)uVar5 != '\0') {
                    FUN_1530_0c44(local_6);
                    goto LAB_15f8_3768;
                  }
                }
                else if (param_2 == 0x237) {
                  if (param_3 != '\0') {
                    uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
                    if ((char)uVar4 == '\0') {
                      return;
                    }
                    FUN_1538_050e(local_a);
                    return;
                  }
                  uVar4 = FUN_1538_04fe();
                  lVar11 = CONCAT22(in_DX,uVar4);
                  goto LAB_15f8_3e0b;
                }
                goto LAB_15f8_3dbe;
              }
              if (param_3 != '\0') {
                uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
                if ((char)uVar4 == '\0') {
                  return;
                }
                FUN_1538_04d0(local_a);
                return;
              }
              uVar4 = FUN_1538_04c0();
              lVar11 = CONCAT22(in_DX,uVar4);
            }
            goto LAB_15f8_3e0b;
          }
          if (param_3 != '\0') {
            uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
            if ((char)uVar4 == '\0') {
              return;
            }
            FUN_1390_0220((uint)local_a);
            return;
          }
          iVar6 = FUN_1390_0216();
          goto LAB_15f8_3ce5;
        }
        if (param_2 != 0x250) {
          if (param_2 == 0x251) {
            if (param_3 == '\0') {
              FUN_1530_0a36((undefined4 *)CONCAT13(uVar18,CONCAT12(uVar15,&local_e)));
              goto LAB_15f8_3c20;
            }
            uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
            if ((char)uVar4 == '\0') {
              return;
            }
            puVar3 = FUN_1520_0216(&local_6,local_a);
            local_12 = *puVar3;
            local_e = local_12;
            uVar5 = FUN_1530_0a54((undefined4 *)CONCAT13(uVar18,CONCAT12(uVar15,&local_e)));
            cVar2 = (char)uVar5;
            goto LAB_15f8_3537;
          }
          if (param_2 == 0x252) {
            if (param_3 == '\0') {
              bVar16 = 1;
LAB_15f8_3c16:
              FUN_1530_0aea((undefined2 *)CONCAT22(unaff_SS,&local_e),(uint)bVar16);
              goto LAB_15f8_3c20;
            }
            uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
            if ((char)uVar4 == '\0') {
              return;
            }
            puVar3 = FUN_1520_0216(&local_6,local_a);
            local_e = *puVar3;
            bVar16 = 1;
          }
          else {
            if (param_2 != 0x253) {
              if ((param_2 == 0x28e) && (param_3 == '\0')) {
                FUN_15f8_63d0((long *)param_1);
                return;
              }
              goto LAB_15f8_3dbe;
            }
            if (param_3 == '\0') {
              bVar16 = 2;
              goto LAB_15f8_3c16;
            }
            uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
            if ((char)uVar4 == '\0') {
              return;
            }
            puVar3 = FUN_1520_0216(&local_6,local_a);
            local_e = *puVar3;
            bVar16 = 2;
          }
          local_12 = local_e;
          uVar5 = FUN_1530_0b32((undefined2 *)CONCAT22(unaff_SS,&local_e),(uint)bVar16);
          cVar2 = (char)uVar5;
LAB_15f8_3537:
          if (cVar2 != '\0') {
            return;
          }
          goto LAB_15f8_3dbe;
        }
        if (param_3 != '\0') {
          uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
          if ((char)uVar4 == '\0') {
            return;
          }
          FUN_1530_0c06(local_a._2_2_ != 0 || (uint)local_a != 0);
          return;
        }
        cVar2 = FUN_1530_0bec();
      }
      goto LAB_15f8_3469;
    }
    if (param_2 == 0x2a6) {
      local_6._0_2_ = (undefined4 *)0x1;
LAB_15f8_3cff:
      uVar5 = (uint)(undefined4 *)local_6;
      local_6 = (undefined4 *)ZEXT24((undefined4 *)local_6);
      if (param_3 != '\0') {
LAB_15f8_3dbe:
        FUN_14f0_0152();
        return;
      }
      uVar12 = FUN_1448_0000(0x106,(byte *)CONCAT22(unaff_SS,local_118),uVar5,0);
      if ((int)((ulong)uVar12 >> 0x10) != 0 || (int)uVar12 != 0) {
        return;
      }
      pbVar13 = (byte *)FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_118),(char *)local_118,
                                      unaff_SS);
      unaff_SS = (undefined2)((ulong)pbVar13 >> 0x10);
      pbVar9 = (byte *)pbVar13;
    }
    else {
      if (param_2 < 0x2a7) {
        if (param_2 == 0x291) {
          if (param_3 == '\0') {
            FUN_1538_05a2((undefined4 *)param_1);
            return;
          }
          goto LAB_15f8_3dbe;
        }
        if (param_2 == 0x296) {
          if (param_3 != '\0') goto LAB_15f8_3dbe;
          FUN_1550_0130(local_118,unaff_SS);
        }
        else {
          if (param_2 == 0x299) {
            if (param_3 != '\0') {
              uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
              if ((char)uVar4 == '\0') {
                return;
              }
              FUN_1610_158c(local_a._2_2_ != 0 || (uint)local_a != 0);
              return;
            }
            cVar2 = FUN_1610_1588();
            goto LAB_15f8_3469;
          }
          if (param_2 != 0x29a) {
            if ((param_2 != 0x2a1) || (param_3 != '\0')) goto LAB_15f8_3dbe;
            iVar6 = FUN_1520_0058();
            goto LAB_15f8_3ce5;
          }
          if (param_3 != '\0') goto LAB_15f8_3dbe;
          FUN_1538_08a4((byte *)CONCAT13(uVar18,CONCAT12(uVar15,local_118)));
        }
      }
      else {
        if (param_2 == 0x2bd) {
          if (param_3 == '\0') {
            puVar3 = (undefined4 *)FUN_15f8_d894();
            local_6 = (undefined4 *)CONCAT22(in_DX,puVar3);
            if (in_DX == 0 && puVar3 == (undefined4 *)0x0) {
              return;
            }
            param_1[0] = 6;
            param_1[1] = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            *(undefined4 **)(pbVar14 + 4) = local_6;
            goto LAB_15f8_3735;
          }
          if (((*(long *)param_1 == 4) && (*(long *)(pbVar14 + 4) == 0)) || (*(long *)param_1 == 6))
          {
            FUN_15f8_d86c(*(undefined4 **)(pbVar14 + 4));
            return;
          }
          goto LAB_15f8_36af;
        }
        if (param_2 < 0x2be) {
          if (param_2 == 0x2a8) {
            local_6._0_2_ = (undefined4 *)0x5;
          }
          else {
            if (param_2 != 0x2a9) goto LAB_15f8_3dbe;
            local_6._0_2_ = (undefined4 *)0x6;
          }
          goto LAB_15f8_3cff;
        }
        if (param_2 == 0x2e3) {
          if (param_3 == '\0') {
            iVar6 = FUN_15f8_d194();
            lVar11 = CONCAT22(in_DX,iVar6);
            goto LAB_15f8_3e0b;
          }
          goto LAB_15f8_3dbe;
        }
        if (param_2 != 0x2e4) {
          if (param_2 == 0x2f0) {
            if (param_3 != '\0') {
              uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
              if ((char)uVar4 == '\0') {
                return;
              }
              FUN_1608_18ec(local_a);
              return;
            }
            uVar4 = FUN_1608_18e4();
            lVar11 = CONCAT22(in_DX,uVar4);
            goto LAB_15f8_3e0b;
          }
          goto LAB_15f8_3dbe;
        }
        if (param_3 != '\0') goto LAB_15f8_3dbe;
        FUN_15f8_b716((byte *)CONCAT13(uVar18,CONCAT12(uVar15,local_118)));
      }
LAB_15f8_34ea:
      pbVar9 = local_118;
    }
LAB_15f8_34ef:
    FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,pbVar9),(undefined4 *)pbVar14,CONCAT11(uVar19,uVar17));
    return;
  }
  if (param_2 == 0x1ba) {
    if (param_3 != '\0') {
      cVar2 = FUN_1090_0366((long *)param_1);
      if (cVar2 == '\0') {
        return;
      }
      *(undefined1 *)0xbd94 = *(undefined1 *)**(undefined4 **)(pbVar14 + 4);
LAB_15f8_3768:
      FUN_1058_078a(*(long *)param_1,*(long **)(pbVar14 + 4));
      return;
    }
    uVar1 = (ulong)local_6 >> 0x10;
    local_6._0_2_ = (undefined4 *)CONCAT11(*(undefined1 *)0xbd94,1);
    local_6 = (undefined4 *)(CONCAT22((int)uVar1,(undefined4 *)local_6) & 0xff00ffff);
    pbVar9 = (byte *)&local_6;
    goto LAB_15f8_34ef;
  }
  if (0x1ba < param_2) {
    if (param_2 == 0x1cf) {
      if (param_3 != '\0') {
        uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
        if ((char)uVar4 == '\0') {
          return;
        }
        FUN_15d0_c214(local_a);
        return;
      }
      uVar4 = FUN_15d0_c224();
      lVar11 = CONCAT22(in_DX,uVar4);
      goto LAB_15f8_3e0b;
    }
    if (param_2 < 0x1d0) {
      if (param_2 == 0x1bf) {
        if (param_3 != '\0') goto LAB_15f8_3dbe;
        FUN_1538_00cc((byte *)CONCAT13(uVar18,CONCAT12(uVar15,local_118)));
      }
      else {
        if (param_2 != 0x1c0) {
          if (param_2 == 0x1ca) {
            if (param_3 == '\0') {
              FUN_15f8_6400(param_1);
              return;
            }
            goto LAB_15f8_3dbe;
          }
          if (param_2 != 0x1cb) {
            if (param_2 == 0x1cc) {
              return;
            }
            goto LAB_15f8_3dbe;
          }
          if (param_3 != '\0') {
            uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
            if ((char)uVar4 == '\0') {
              return;
            }
            FUN_15c8_a19c((uint)local_a);
            return;
          }
          iVar6 = FUN_15c8_a1aa();
          goto LAB_15f8_3ce5;
        }
        if (param_3 != '\0') goto LAB_15f8_3dbe;
        FUN_1538_0098((char *)CONCAT13(uVar18,CONCAT12(uVar15,local_118)));
      }
      goto LAB_15f8_34ea;
    }
    if (param_2 == 0x1db) {
      if (param_3 != '\0') {
        uVar5 = FUN_15f0_396c((long *)pbVar14,uVar10);
        if ((char)uVar5 == '\0') goto LAB_15f8_36af;
        puVar3 = (undefined4 *)FUN_14c0_0978();
        FUN_10c8_0060(puVar3,in_DX);
        FUN_14c0_0988(*(undefined4 *)(pbVar14 + 4));
        goto LAB_15f8_36e4;
      }
      uVar5 = FUN_14c0_0978();
      local_6 = (undefined4 *)CONCAT22(in_DX,(undefined4 *)local_6);
      in_DX = in_DX | uVar5;
      if (in_DX == 0) {
        uVar5 = FUN_15f0_23be();
        local_6 = (undefined4 *)CONCAT22(in_DX,(undefined4 *)local_6);
        FUN_14c0_0988(CONCAT13((char)(in_DX >> 8),CONCAT12((char)in_DX,uVar5)));
      }
      param_1[0] = 6;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      *(uint *)(pbVar14 + 4) = uVar5;
      *(undefined2 *)(pbVar14 + 6) = local_6._2_2_;
      goto LAB_15f8_3735;
    }
    if (param_2 < 0x1dc) {
      if (param_2 != 0x1d5) {
        if (param_2 != 0x1d6) goto LAB_15f8_3dbe;
        if (param_3 != '\0') {
          uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
          if ((char)uVar4 == '\0') {
            return;
          }
          FUN_1538_04b2(local_a._2_2_ != 0 || (uint)local_a != 0);
          return;
        }
        cVar2 = FUN_1538_04ae();
        goto LAB_15f8_3469;
      }
    }
    else {
      if (param_2 == 0x1ea) {
        if (param_3 != '\0') {
          uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
          if ((char)uVar4 == '\0') {
            return;
          }
          FUN_1610_15b2(local_a);
          return;
        }
        uVar4 = FUN_1610_15aa();
        lVar11 = CONCAT22(in_DX,uVar4);
        goto LAB_15f8_3e0b;
      }
      if (param_2 != 0x1ee) {
        if (param_2 != 0x20e) goto LAB_15f8_3dbe;
        if (param_3 != '\0') {
          uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
          if ((char)uVar4 == '\0') {
            return;
          }
          FUN_1390_0256(local_a);
          return;
        }
        uVar4 = FUN_1390_0248();
        lVar11 = CONCAT22(in_DX,uVar4);
        goto LAB_15f8_3e0b;
      }
    }
    if (param_3 == '\0') {
      uVar4 = FUN_1538_048c();
      *(undefined2 *)(pbVar14 + 4) = uVar4;
      *(uint *)(pbVar14 + 6) = in_DX;
      if (in_DX == 0 && *(int *)(pbVar14 + 4) == 0) {
        return;
      }
      param_1[0] = 6;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
LAB_15f8_3735:
      FUN_1068_033c(pbVar14,uVar10);
      return;
    }
    uVar5 = FUN_15f0_396c((long *)pbVar14,uVar10);
    if ((char)uVar5 != '\0') {
      FUN_1538_0494(*(undefined4 *)(pbVar14 + 4));
LAB_15f8_36e4:
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return;
    }
LAB_15f8_36af:
    FUN_14f0_010a();
    return;
  }
  if (param_2 == 0x19c) {
    if (param_3 != '\0') {
      uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
      if ((char)uVar4 == '\0') {
        return;
      }
      puVar3 = FUN_1520_0216(&local_6,local_a);
      local_12 = *puVar3;
      local_e = local_12;
      uVar5 = FUN_1530_0996(&local_e,unaff_SS);
      cVar2 = (char)uVar5;
      goto LAB_15f8_3537;
    }
    FUN_1530_094a((undefined2 *)CONCAT13(uVar18,CONCAT12(uVar15,&local_e)));
LAB_15f8_3c20:
    lVar11 = FUN_1520_0254();
    goto LAB_15f8_3e0b;
  }
  if (param_2 < 0x19d) {
    if (param_2 == 0x156) {
      cVar2 = DAT_1628_2828;
      if (param_3 != '\0') {
        uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
        if ((char)uVar4 == '\0') {
          return;
        }
        DAT_1628_2828 = local_a._2_2_ != 0 || (uint)local_a != 0;
        return;
      }
      goto LAB_15f8_3469;
    }
    if (param_2 != 0x198) {
      if (param_2 == 0x199) {
        if (param_3 != '\0') {
          if ((*(long *)param_1 == 4) && (*(long *)(pbVar14 + 4) == 0)) {
            FUN_1530_06ee((byte *)0x0);
          }
          else {
            cVar2 = FUN_1090_0366((long *)param_1);
            if (cVar2 == '\0') {
              return;
            }
            FUN_1080_0e36((char *)local_118,unaff_SS,(undefined2 *)*(undefined2 **)(pbVar14 + 4),
                          (int)((ulong)*(undefined2 **)(pbVar14 + 4) >> 0x10));
            uVar4 = FUN_1530_06ee((byte *)CONCAT13(uVar18,CONCAT12(uVar15,local_118)));
            if ((char)uVar4 == '\0') goto LAB_15f8_3dbe;
          }
        }
        uVar4 = FUN_1530_067a((char *)local_118,unaff_SS);
        if ((char)uVar4 == '\0') {
          return;
        }
        goto LAB_15f8_34ea;
      }
      if (param_2 == 0x19a) {
        if (param_3 == '\0') {
          FUN_1530_0764(&local_e,unaff_SS);
          goto LAB_15f8_3c20;
        }
        uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
        if ((char)uVar4 == '\0') {
          return;
        }
        puVar3 = FUN_1520_0216(&local_6,local_a);
        local_12 = *puVar3;
        local_e = local_12;
        uVar5 = FUN_1530_0794((undefined2 *)&local_e,unaff_SS);
        cVar2 = (char)uVar5;
      }
      else {
        if (param_2 != 0x19b) goto LAB_15f8_3dbe;
        if (param_3 == '\0') {
          iVar6 = FUN_1530_0886();
          goto LAB_15f8_3ce5;
        }
        uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
        if ((char)uVar4 == '\0') {
          return;
        }
        uVar5 = FUN_1530_088c((uint)local_a);
        cVar2 = (char)uVar5;
      }
      goto LAB_15f8_3537;
    }
    if (param_3 != '\0') goto LAB_15f8_3dbe;
    iVar6 = FUN_15f8_b406();
  }
  else {
    if (param_2 == 0x1af) {
      if (param_3 != '\0') {
        uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
        if ((char)uVar4 == '\0') {
          return;
        }
        FUN_12e8_0222(local_a);
        return;
      }
      uVar4 = FUN_1120_0c90();
      lVar11 = CONCAT22(in_DX,uVar4);
      goto LAB_15f8_3e0b;
    }
    if (param_2 == 0x1b0) {
      if (param_3 != '\0') {
        uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
        if ((char)uVar4 == '\0') {
          return;
        }
        FUN_1508_001c((char)local_a);
        return;
      }
      cVar2 = FUN_1508_0012();
    }
    else if (param_2 == 0x1b3) {
      if (param_3 != '\0') {
        uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
        if ((char)uVar4 == '\0') {
          return;
        }
        FUN_1500_0126(local_a._2_2_ != 0 || (uint)local_a != 0);
        return;
      }
      cVar2 = FUN_1500_0142();
    }
    else {
      if (param_2 != 0x1b4) {
        if (param_2 == 0x1b9) {
          if (param_3 != '\0') {
            uVar5 = FUN_15f0_396c((long *)pbVar14,uVar10);
            if ((char)uVar5 != '\0') {
              FUN_10c8_0060((undefined4 *)(undefined4 *)*(undefined4 *)0xbdae,
                            (int)((ulong)*(undefined4 *)0xbdae >> 0x10));
              *(undefined4 *)0xbdae = *(undefined4 *)(pbVar14 + 4);
              goto LAB_15f8_36e4;
            }
            goto LAB_15f8_36af;
          }
          local_11c = (undefined4 *)CONCAT22(DAT_1628_1dbe,(undefined4 *)0xbdae);
          if (*(long *)0xbdae == 0) {
            uVar7 = FUN_15f0_23be();
            *(undefined2 *)local_11c = uVar7;
            *(uint *)0xbdb0 = in_DX;
          }
          param_1[0] = 6;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          *(undefined4 *)(pbVar14 + 4) = *local_11c;
          goto LAB_15f8_3735;
        }
        goto LAB_15f8_3dbe;
      }
      if (param_3 != '\0') {
        uVar4 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_a),(long *)param_1);
        if ((char)uVar4 == '\0') {
          return;
        }
        FUN_15f8_323e(local_a._2_2_ != 0 || (uint)local_a != 0);
        return;
      }
      cVar2 = FUN_1500_011c();
    }
LAB_15f8_3469:
    iVar6 = (int)cVar2;
  }
LAB_15f8_3ce5:
  lVar11 = (long)iVar6;
LAB_15f8_3e0b:
  *(int *)(pbVar14 + 4) = (int)lVar11;
  *(int *)(pbVar14 + 6) = (int)((ulong)lVar11 >> 0x10);
  return;
}


