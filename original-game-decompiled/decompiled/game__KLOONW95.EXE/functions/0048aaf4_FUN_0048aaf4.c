
/* ==== FUN_0048aaf4 @ 0048aaf4 ==== 
 * signature: undefined __stdcall FUN_0048aaf4(char param_1, short param_2, undefined * * param_3)
 * body: 0048aaf4-0048b82f
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0048aaf4(char param_1,short param_2,undefined **param_3)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte local_118 [264];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0x199) {
    if (param_2 == 0x198) {
      if (param_1 != '\0') goto LAB_0048b7d5;
      sVar4 = FUN_004952b5();
      puVar5 = (undefined *)(int)sVar4;
    }
    else {
      if (param_2 != 0x156) goto LAB_0048adaa;
      if (param_1 != '\0') {
        bVar2 = FUN_004818c9((int *)param_3,&local_8);
        if (!bVar2) {
          return;
        }
        DAT_00535e2c = '\x01' - (local_8 == 0);
        return;
      }
      puVar5 = (undefined *)(int)DAT_00535e2c;
    }
    goto LAB_0048b823;
  }
  if (param_2 < 0x1b0) {
    if (param_2 == 0x1af) {
      if (param_1 != '\0') {
        bVar2 = FUN_004818c9((int *)param_3,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_00503b06(local_8);
        return;
      }
      puVar5 = (undefined *)FUN_00503b1b();
      goto LAB_0048b823;
    }
    if (param_2 == 0x199) {
      if (param_1 != '\0') {
        if ((*param_3 == (undefined *)0x4) && (param_3[1] == (undefined *)0x0)) {
          FUN_0049531c((byte *)0x0);
        }
        else {
          bVar2 = FUN_004817ab((int *)param_3);
          if (!bVar2) {
            return;
          }
          FUN_004821a8((undefined4 *)param_3[1],local_118);
          uVar6 = FUN_0049531c(local_118);
          if ((char)uVar6 == '\0') goto LAB_0048b7d5;
        }
      }
      uVar6 = FUN_004952c3(local_118);
      if ((char)uVar6 == '\0') {
        return;
      }
      FUN_004821f1(param_3,local_118);
      return;
    }
    if (param_2 == 0x19a) {
      if (param_1 == '\0') {
        FUN_0049536a(&local_10);
        puVar5 = (undefined *)FUN_00492904(local_10);
        goto LAB_0048b823;
      }
      bVar2 = FUN_004818c9((int *)param_3,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004928d9(local_8);
      uVar7 = FUN_0049538c(&local_10);
      cVar3 = (char)uVar7;
    }
    else if (param_2 == 0x19b) {
      if (param_1 == '\0') {
        uVar6 = thunk_FUN_004390d0();
        puVar5 = (undefined *)(int)(short)uVar6;
        goto LAB_0048b823;
      }
      bVar2 = FUN_004818c9((int *)param_3,&local_8);
      if (!bVar2) {
        return;
      }
      uVar7 = FUN_00495453((short)local_8);
      cVar3 = (char)uVar7;
    }
    else {
      if (param_2 != 0x19c) goto LAB_0048adaa;
      if (param_1 == '\0') {
        FUN_0049550c(&local_10);
        puVar5 = (undefined *)FUN_00492904(local_10);
        goto LAB_0048b823;
      }
      bVar2 = FUN_004818c9((int *)param_3,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004928d9(local_8);
      uVar7 = FUN_00495542(&local_10);
      cVar3 = (char)uVar7;
    }
  }
  else {
    if (param_2 < 0x1b4) {
      if (param_2 == 0x1b3) {
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_004915e4('\x01' - (local_8 == 0));
          return;
        }
        uVar6 = FUN_004915fe();
        puVar5 = (undefined *)(int)(char)uVar6;
      }
      else {
        if (param_2 != 0x1b0) goto LAB_0048adaa;
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_004904ab((char)local_8);
          return;
        }
        cVar3 = FUN_0049049f();
        puVar5 = (undefined *)(int)cVar3;
      }
LAB_0048b823:
      param_3[1] = puVar5;
      return;
    }
    if (param_2 < 0x1ba) {
      if (param_2 == 0x1b9) {
        if (param_1 == '\0') {
          if (DAT_00534a6e == (int *)0x0) {
            DAT_00534a6e = (int *)FUN_00478505();
          }
          *param_3 = (undefined *)0x6;
          param_3[1] = (undefined *)DAT_00534a6e;
          FUN_0048262f((int *)param_3);
          return;
        }
        uVar7 = FUN_004796b1(param_3);
        if ((char)uVar7 == '\0') {
          FUN_004816b1(0xd);
          return;
        }
        FUN_004825cd(DAT_00534a6e);
        DAT_00534a6e = (int *)param_3[1];
        *param_3 = (undefined *)0x0;
        return;
      }
      if (param_2 != 0x1b4) {
LAB_0048adaa:
        FUN_00481708(0x37);
        return;
      }
      if (param_1 != '\0') {
        bVar2 = FUN_004818c9((int *)param_3,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_0048aaa5('\x01' - (local_8 == 0));
        return;
      }
      uVar6 = FUN_004915db();
      puVar5 = (undefined *)(int)(char)uVar6;
      goto LAB_0048b823;
    }
    if (param_2 < 0x1c0) {
      if (param_2 != 0x1bf) {
        if (param_2 == 0x1ba) {
          if (param_1 == '\0') {
            uVar1 = SUB41(local_c,0);
            local_c = (undefined **)(uint)CONCAT12(DAT_00534a54,CONCAT11(1,uVar1));
            FUN_004821f1(param_3,(byte *)((int)&local_c + 1));
            return;
          }
          bVar2 = FUN_004817ab((int *)param_3);
          if (!bVar2) {
            return;
          }
          DAT_00534a54 = **(undefined1 **)param_3[1];
          FUN_004825f0((int)*param_3,(uint *)param_3[1]);
          return;
        }
        goto LAB_0048adaa;
      }
      if (param_1 == '\0') {
        FUN_00495adf(local_118);
        FUN_004821f1(param_3,local_118);
        return;
      }
      goto LAB_0048b7d5;
    }
    if (param_2 < 0x1cb) {
      if (param_2 == 0x1ca) {
        if (param_1 == '\0') {
          FUN_0048d69c((int *)param_3);
          return;
        }
      }
      else {
        if (param_2 != 0x1c0) goto LAB_0048adaa;
        if (param_1 == '\0') {
          FUN_00495aac(local_118);
          FUN_004821f1(param_3,local_118);
          return;
        }
      }
      goto LAB_0048b7d5;
    }
    if (param_2 < 0x1d6) {
      if (param_2 == 0x1d5) {
LAB_0048b1d8:
        if (param_1 == '\0') {
          local_c = param_3 + 1;
          puVar5 = (undefined *)FUN_00496305();
          *local_c = puVar5;
          if (puVar5 == (undefined *)0x0) {
            return;
          }
          *param_3 = (undefined *)0x6;
          FUN_0048262f((int *)param_3);
          return;
        }
        uVar7 = FUN_004796b1(param_3);
        if ((char)uVar7 == '\0') {
          FUN_004816b1(0xd);
          return;
        }
        FUN_0049630b(param_3[1]);
        *param_3 = (undefined *)0x0;
        return;
      }
      if (param_2 == 0x1cb) {
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_00420d8a((short)local_8);
          return;
        }
        sVar4 = FUN_00420d98();
        puVar5 = (undefined *)(int)sVar4;
      }
      else {
        if (param_2 == 0x1cc) {
          return;
        }
        if (param_2 != 0x1cf) goto LAB_0048adaa;
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_00437865(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_00437871();
      }
      goto LAB_0048b823;
    }
    if (param_2 < 0x1dc) {
      if (param_2 == 0x1db) {
        if (param_1 == '\0') {
          puVar5 = (undefined *)FUN_004f3e9f();
          if (puVar5 == (undefined *)0x0) {
            puVar5 = (undefined *)FUN_00478505();
            FUN_004f3eab(puVar5);
          }
          *param_3 = (undefined *)0x6;
          param_3[1] = puVar5;
          FUN_0048262f((int *)param_3);
          return;
        }
        uVar7 = FUN_004796b1(param_3);
        if ((char)uVar7 == '\0') {
          FUN_004816b1(0xd);
          return;
        }
        piVar8 = (int *)FUN_004f3e9f();
        FUN_004825cd(piVar8);
        FUN_004f3eab(param_3[1]);
        *param_3 = (undefined *)0x0;
        return;
      }
      if (param_2 != 0x1d6) goto LAB_0048adaa;
      if (param_1 != '\0') {
        bVar2 = FUN_004818c9((int *)param_3,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_00496328('\x01' - (local_8 == 0));
        return;
      }
      cVar3 = FUN_00496322();
      puVar5 = (undefined *)(int)cVar3;
      goto LAB_0048b823;
    }
    if (param_2 < 0x1ef) {
      if (param_2 == 0x1ee) goto LAB_0048b1d8;
      if (param_2 != 0x1ea) goto LAB_0048adaa;
      if (param_1 != '\0') {
        bVar2 = FUN_004818c9((int *)param_3,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_004f32f7(local_8);
        return;
      }
      puVar5 = (undefined *)FUN_004f32f1();
      goto LAB_0048b823;
    }
    if (param_2 < 0x233) {
      if (param_2 == 0x232) {
        if (param_1 == '\0') {
          local_c = param_3 + 1;
          piVar8 = (int *)FUN_00496474();
          *local_c = (undefined *)piVar8;
          if (piVar8 == (int *)0x0) {
            return;
          }
          FUN_0048d913(piVar8);
          *param_3 = (undefined *)0x6;
          return;
        }
        bVar2 = FUN_0048d92b((int *)param_3,&local_c);
        if (bVar2) {
          FUN_00496554((int *)local_c);
          FUN_004825f0((int)*param_3,(uint *)param_3[1]);
          return;
        }
        goto LAB_0048b7d5;
      }
      if (param_2 == 0x20e) {
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_00496360(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_0049635a();
      }
      else if (param_2 == 0x20f) {
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_00496372(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_0049636c();
      }
      else if (param_2 == 0x210) {
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_0049633b((short)local_8);
          return;
        }
        sVar4 = FUN_00496334();
        puVar5 = (undefined *)(int)sVar4;
      }
      else if (param_2 == 0x211) {
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_0049634e(local_8);
          return;
        }
        puVar5 = (undefined *)thunk_FUN_0042751c();
      }
      else {
        if (param_2 != 0x212) goto LAB_0048adaa;
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_0049638a(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_0049637e();
      }
      goto LAB_0048b823;
    }
    if (param_2 < 0x250) {
      if (param_2 == 0x24f) {
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_0049640b('\x01' - (local_8 == 0));
          return;
        }
        uVar6 = FUN_004963fd();
        puVar5 = (undefined *)(int)(char)uVar6;
      }
      else {
        if (param_2 != 0x237) goto LAB_0048adaa;
        if (param_1 != '\0') {
          bVar2 = FUN_004818c9((int *)param_3,&local_8);
          if (!bVar2) {
            return;
          }
          FUN_004963bd(local_8);
          return;
        }
        puVar5 = (undefined *)FUN_004963b1();
      }
      goto LAB_0048b823;
    }
    if (0x28e < param_2) {
      if (param_2 < 0x297) {
        if (param_2 == 0x296) {
          if (param_1 == '\0') {
            FUN_004999ca(local_118);
            FUN_004821f1(param_3,local_118);
            return;
          }
        }
        else if (param_2 == 0x28f) {
          if (param_1 == '\0') {
            FUN_0048d68a((int *)param_3);
            return;
          }
        }
        else {
          if (param_2 != 0x291) goto LAB_0048adaa;
          if (param_1 == '\0') {
            FUN_00496652(param_3);
            return;
          }
        }
      }
      else {
        if (param_2 < 0x2a2) {
          if (param_2 == 0x2a1) {
            if (param_1 != '\0') goto LAB_0048b7d5;
            uVar6 = FUN_004926bc();
            puVar5 = (undefined *)(int)(short)uVar6;
          }
          else {
            if (param_2 != 0x299) {
              if (param_2 != 0x29a) goto LAB_0048adaa;
              if (param_1 == '\0') {
                FUN_004969a4(local_118);
                FUN_004821f1(param_3,local_118);
                return;
              }
              goto LAB_0048b7d5;
            }
            if (param_1 != '\0') {
              bVar2 = FUN_004818c9((int *)param_3,&local_8);
              if (!bVar2) {
                return;
              }
              FUN_004f31f5('\x01' - (local_8 == 0));
              return;
            }
            cVar3 = FUN_004f31ef();
            puVar5 = (undefined *)(int)cVar3;
          }
          goto LAB_0048b823;
        }
        if (param_2 == 0x2a6) {
          iVar10 = 1;
        }
        else if (param_2 == 0x2a8) {
          iVar10 = 5;
        }
        else {
          if (param_2 != 0x2a9) {
            if (param_2 == 0x2bd) {
              if (param_1 == '\0') {
                puVar5 = (undefined *)FUN_00499ffa();
                if (puVar5 == (undefined *)0x0) {
                  return;
                }
                *param_3 = (undefined *)0x6;
                param_3[1] = puVar5;
                FUN_0048262f((int *)param_3);
                return;
              }
              if (((*param_3 != (undefined *)0x4) || (param_3[1] != (undefined *)0x0)) &&
                 (*param_3 != (undefined *)0x6)) {
                FUN_004816b1(0xc);
                return;
              }
              FUN_00499fd6((int *)param_3[1]);
              return;
            }
            if (param_2 == 0x2e3) {
              if (param_1 != '\0') goto LAB_0048b7d5;
              puVar5 = (undefined *)FUN_00499a65();
            }
            else {
              if (param_2 == 0x2e4) {
                if (param_1 == '\0') {
                  FUN_00495b0d(local_118);
                  FUN_004821f1(param_3,local_118);
                  return;
                }
                goto LAB_0048b7d5;
              }
              if (param_2 != 0x2f0) goto LAB_0048adaa;
              if (param_1 != '\0') {
                bVar2 = FUN_004818c9((int *)param_3,&local_8);
                if (!bVar2) {
                  return;
                }
                FUN_004b5f49(local_8);
                return;
              }
              puVar5 = (undefined *)FUN_004b5f43();
            }
            goto LAB_0048b823;
          }
          iVar10 = 6;
        }
        if (param_1 == '\0') {
          iVar10 = FUN_00444cbd(iVar10,local_118,0x106);
          if (iVar10 != 0) {
            return;
          }
          pbVar9 = FUN_004b8a59((char *)local_118,local_118,0x104);
          FUN_004821f1(param_3,pbVar9);
          return;
        }
      }
      goto LAB_0048b7d5;
    }
    if (param_2 == 0x28e) {
      if (param_1 == '\0') {
        FUN_0048d678((int *)param_3);
        return;
      }
      goto LAB_0048b7d5;
    }
    if (param_2 == 0x250) {
      if (param_1 != '\0') {
        bVar2 = FUN_004818c9((int *)param_3,&local_8);
        if (!bVar2) {
          return;
        }
        FUN_004963de('\x01' - (local_8 == 0));
        return;
      }
      uVar7 = FUN_004963d0();
      puVar5 = (undefined *)(int)(char)uVar7;
      goto LAB_0048b823;
    }
    if (param_2 == 0x251) {
      if (param_1 == '\0') {
        FUN_004955c5(&local_10);
        puVar5 = (undefined *)FUN_00492904(local_10);
        goto LAB_0048b823;
      }
      bVar2 = FUN_004818c9((int *)param_3,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004928d9(local_8);
      uVar7 = FUN_004955d9(&local_10);
      cVar3 = (char)uVar7;
    }
    else if (param_2 == 0x252) {
      if (param_1 == '\0') {
        FUN_00495667(1,&local_10);
        puVar5 = (undefined *)FUN_00492904(local_10);
        goto LAB_0048b823;
      }
      bVar2 = FUN_004818c9((int *)param_3,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004928d9(local_8);
      uVar7 = FUN_00495699(1,&local_10);
      cVar3 = (char)uVar7;
    }
    else {
      if (param_2 != 0x253) goto LAB_0048adaa;
      if (param_1 == '\0') {
        FUN_00495667(2,&local_10);
        puVar5 = (undefined *)FUN_00492904(local_10);
        goto LAB_0048b823;
      }
      bVar2 = FUN_004818c9((int *)param_3,&local_8);
      if (!bVar2) {
        return;
      }
      local_10 = FUN_004928d9(local_8);
      uVar7 = FUN_00495699(2,&local_10);
      cVar3 = (char)uVar7;
    }
  }
  if (cVar3 != '\0') {
    return;
  }
LAB_0048b7d5:
  FUN_00481708(0x39);
  return;
}


