
/* ==== FUN_0041068c @ 0041068c ==== 
 * signature: undefined __stdcall FUN_0041068c(int param_1, int param_2, short param_3, int param_4, ushort * param_5)
 * body: 0041068c-00410b6f
 */

void FUN_0041068c(int param_1,int param_2,short param_3,int param_4,ushort *param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  char *pcVar6;
  ushort uVar7;
  ushort *puVar8;
  CHAR local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  
  if (param_2 == 0x61637572) {
    FUN_004100e5(param_5);
  }
  else if (param_2 == 0x414c5254) {
    FUN_00410047((undefined1 *)param_5);
    FUN_00410019((undefined1 *)(param_5 + 4));
    FUN_0041030b((uint *)(param_5 + 5));
  }
  else if (param_2 != 0x43444546) {
    if (param_2 == 0x43555253) {
      FUN_0040fe51(1,0,(int)param_5,param_1,1);
    }
    else if (param_2 == 0x63727372) {
      FUN_0040fe51(1,1,(int)param_5,param_1,1);
    }
    else if (param_2 == 0x636c7574) {
      FUN_004103fd(param_1,(undefined1 *)param_5);
    }
    else if (param_2 == 0x4449544c) {
      sVar5 = 0;
      FUN_00410019((undefined1 *)param_5);
      puVar8 = param_5 + 1;
      if (-1 < (short)*param_5) {
        do {
          FUN_00410047((undefined1 *)(puVar8 + 2));
          FUN_0041002a((undefined1 *)puVar8);
          if ((puVar8[6] & 7) == 7) {
            FUN_00410019((undefined1 *)(puVar8 + 7));
          }
          if ((puVar8[6] & 0x60) != 0) {
            FUN_00410019((undefined1 *)(puVar8 + 7));
          }
          bVar2 = (byte)puVar8[6] & 0x7f;
          if ((3 < bVar2) && (((bVar2 < 7 || (bVar2 == 8)) || (bVar2 == 0x10)))) {
            FUN_0041012e((byte *)(puVar8 + 7),(byte *)(puVar8 + 7),
                         (ushort)*(byte *)((int)puVar8 + 0xd));
          }
          sVar5 = sVar5 + 1;
          puVar8 = (ushort *)((int)puVar8 + (*(byte *)((int)puVar8 + 0xd) + 1 & 0xfffe) + 0xe);
        } while (sVar5 <= (short)*param_5);
      }
    }
    else if (param_2 == 0x444c4f47) {
      FUN_00410047((undefined1 *)param_5);
      FUN_00410019((undefined1 *)(param_5 + 4));
      FUN_0041002a((undefined1 *)(param_5 + 7));
      FUN_00410019((undefined1 *)(param_5 + 9));
      FUN_0041012e((byte *)((int)param_5 + 0x15),(byte *)((int)param_5 + 0x15),
                   (ushort)(byte)param_5[10]);
    }
    else if ((((param_2 != 0x464f4e54) && (param_2 != 0x49434f4e)) && (param_2 != 0x49434e23)) &&
            (param_2 != 0x494e4954)) {
      if (param_2 == 0x494e544c) {
        if (param_4 == 0x20) {
          FUN_00410188((byte *)param_5);
        }
        else {
          FUN_00410266((int)param_5);
        }
      }
      else if (param_2 == 0x4d424152) {
        sVar5 = 0;
        FUN_00410019((undefined1 *)param_5);
        if (0 < (short)*param_5) {
          do {
            iVar3 = (int)sVar5;
            sVar5 = sVar5 + 1;
            FUN_00410019((undefined1 *)(param_5 + iVar3 + 1));
          } while (sVar5 < (short)*param_5);
        }
      }
      else if (param_2 != 0x4d444546) {
        if (param_2 == 0x4d454e55) {
          FUN_00410019((undefined1 *)param_5);
          FUN_00410019((undefined1 *)(param_5 + 1));
          FUN_00410019((undefined1 *)(param_5 + 2));
          FUN_0041002a((undefined1 *)(param_5 + 3));
          FUN_0041002a((undefined1 *)(param_5 + 5));
          uVar7 = param_5[7];
          FUN_0041012e((byte *)((int)param_5 + 0xf),(byte *)((int)param_5 + 0xf),(ushort)(byte)uVar7
                      );
          pcVar6 = (char *)((ushort)(byte)uVar7 + 0xf + (int)param_5);
          cVar1 = *pcVar6;
          while (cVar1 != '\0') {
            uVar7 = (ushort)*pcVar6;
            FUN_0041012e((byte *)(pcVar6 + 1),(byte *)(pcVar6 + 1),uVar7);
            FUN_0041012e((byte *)(pcVar6 + uVar7 + 2),(byte *)(pcVar6 + uVar7 + 2),1);
            pcVar6 = pcVar6 + uVar7 + 5;
            cVar1 = *pcVar6;
          }
        }
        else if (param_2 != 0x50415420) {
          if (param_2 == 0x50415423) {
            FUN_00410019((undefined1 *)param_5);
          }
          else if ((param_2 == 0x50494354) || (param_2 == 0x4f565744)) {
            sVar5 = 4;
            FUN_00410019((undefined1 *)param_5);
            do {
              param_5 = param_5 + 1;
              FUN_00410019((undefined1 *)param_5);
              sVar5 = sVar5 + -1;
            } while (sVar5 != 0);
          }
          else if (param_2 == 0x706c7474) {
            FUN_0041057f(param_1,param_5);
          }
          else if (param_2 == 0x70706174) {
            FUN_0041061f(param_1,(undefined1 *)param_5);
          }
          else if (param_2 == 0x53545220) {
            FUN_0041012e((byte *)((int)param_5 + 1),(byte *)((int)param_5 + 1),
                         (ushort)(byte)*param_5);
          }
          else if (param_2 == 0x53545223) {
            FUN_00410019((undefined1 *)param_5);
            puVar8 = param_5 + 1;
            for (uVar7 = *param_5; uVar7 != 0; uVar7 = uVar7 - 1) {
              FUN_0041012e((byte *)((int)puVar8 + 1),(byte *)((int)puVar8 + 1),(ushort)(byte)*puVar8
                          );
              puVar8 = (ushort *)((int)puVar8 + (byte)*puVar8 + 1);
            }
          }
          else if (param_2 != 0x57444546) {
            if (param_2 == 0x57494e44) {
              FUN_004103dc((undefined1 *)param_5);
            }
            else if ((param_2 != 0x4c444546) && (param_2 != 0x64637462)) {
              if (param_2 == 0x6369636e) {
                FUN_00410527(param_1,(undefined1 *)param_5);
              }
              else if (param_2 == 0x434e544c) {
                FUN_00410b70((undefined1 *)param_5);
              }
              else if (param_2 == 0x76657273) {
                FUN_00410019((undefined1 *)(param_5 + 2));
              }
              else if (((param_2 != 0x5349434e) && (param_2 != 0x54455854)) &&
                      (param_2 != 0x77637462)) {
                if (param_2 == 0x434d4150) {
                  sVar5 = 0x100;
                  do {
                    FUN_0041002a((undefined1 *)param_5);
                    sVar5 = sVar5 + -1;
                    param_5 = param_5 + 2;
                  } while (sVar5 != 0);
                }
                else {
                  sVar5 = 0;
                  iVar3 = *DAT_005373d4;
                  piVar4 = DAT_005373d4;
                  while (iVar3 != 0) {
                    if (*piVar4 == param_2) {
                      if ((DAT_005270fc._1_1_ & 0x80) != 0) {
                        (*DAT_005271ac)(param_1,(int)sVar5,(int)param_3);
                        return;
                      }
                      (*DAT_005271ac)(param_1,(int)sVar5,param_4,param_5);
                      return;
                    }
                    sVar5 = sVar5 + 1;
                    piVar4 = piVar4 + 1;
                    iVar3 = *piVar4;
                  }
                  local_41 = (undefined1)((uint)param_2 >> 8);
                  local_40 = (undefined1)param_2;
                  local_43 = (CHAR)((uint)param_2 >> 0x18);
                  local_3f = 0;
                  local_42 = (undefined1)((uint)param_2 >> 0x10);
                  lstrcatA(&local_43,s_unknown_byteswap_type_0052757c);
                  lstrlenA(&local_43);
                  FUN_004e1893();
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


