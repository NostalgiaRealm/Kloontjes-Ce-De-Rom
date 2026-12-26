
/* ==== FUN_10001af0 @ 10001af0 ==== 
 * signature: undefined4 __thiscall FUN_10001af0(void * this, undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 10001af0-100024c8
 */

undefined4 __thiscall FUN_10001af0(void *this,undefined4 param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *unaff_EBX;
  short sVar12;
  undefined4 unaff_EBP;
  short unaff_SI;
  short sVar13;
  int iVar14;
  undefined4 *unaff_EDI;
  undefined4 *unaff_retaddr;
  short sVar15;
  int iStack_1c;
  undefined4 local_18;
  int local_14;
  int *piStack_c;
  int *local_8;
  int *local_4;
  
  FUN_10007cb0(*(int *)((int)this + 8),0x100);
  FUN_10007cb0(*(int *)((int)this + 8),0x101);
  FUN_10007cb0(*(int *)((int)this + 8),0x106);
  iVar5 = FUN_10007cb0(*(int *)((int)this + 8),0x115);
  if (iVar5 != 1) {
    local_14 = CONCAT22(local_14._2_2_,1);
  }
  iVar5 = FUN_10007cb0(*(int *)((int)this + 8),0x102);
  if (iVar5 != 1) {
    local_18 = (undefined4 *)CONCAT22(local_18._2_2_,1);
  }
  if ((local_18._2_2_ == 0) || (local_18._2_2_ == 1)) {
    piVar6 = local_8;
    if ((short)local_18 == 1) {
      piVar6 = (int *)((int)((int)local_8 + 7 + ((int)local_8 + 7 >> 0x1f & 7U)) >> 3);
    }
  }
  else {
    piVar6 = (int *)((int)(short)local_14 * (int)local_8);
  }
  *param_3 = (int)piVar6;
  uVar9 = *(uint *)((int)this + 4);
  if ((uVar9 & 0x8e) == 0) {
    if ((uVar9 & 0x10) == 0) {
      if ((uVar9 & 1) != 0) {
        *param_3 = ((short)local_14 + -1) * (int)local_8;
      }
    }
    else {
      *param_3 = (int)local_8 << 2;
    }
  }
  else {
    *param_3 = (int)local_8 * 3;
  }
  iVar5 = (**(code **)(**(int **)this + 0xc))(*(int **)this,*param_3 * (int)local_4);
  *local_4 = iVar5;
  piVar6 = (int *)*local_18;
  if (iVar5 == 0) {
    (**(code **)(*piVar6 + 0x14))(piVar6,*unaff_retaddr);
    *local_8 = 0;
    return 0x80040002;
  }
  puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x20))(piVar6,iVar5);
  sVar13 = (short)((uint)unaff_EDI >> 0x10);
  if (((sVar13 == 0) || (sVar13 == 1)) && (unaff_SI == 2)) {
    if ((*(byte *)(unaff_EBX + 1) & 4) == 0) {
      iVar5 = (**(code **)(*(int *)*unaff_EBX + 0x20))((int *)*unaff_EBX,*local_8);
      sVar13 = 0;
      if (0 < iStack_1c) {
        do {
          sVar12 = 0;
          if (0 < (int)unaff_EBX) {
            do {
              iVar14 = (int)sVar12;
              sVar12 = sVar12 + 1;
              *(undefined1 *)(*piStack_c * (int)sVar13 + iVar14 + (int)puVar7) =
                   *(undefined1 *)(unaff_EDI[0x206] * (int)sVar13 + iVar14 * 2 + iVar5);
            } while ((int)sVar12 < (int)unaff_EBX);
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < iStack_1c);
      }
      (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
    }
    else {
      iVar5 = (**(code **)(*(int *)*unaff_EBX + 0x20))((int *)*unaff_EBX,*local_8);
      sVar13 = 0;
      if (0 < iStack_1c) {
        do {
          sVar12 = 0;
          if (0 < (int)unaff_EBX) {
            iVar14 = (int)sVar13;
            do {
              iVar10 = (int)sVar12;
              sVar12 = sVar12 + 1;
              iVar11 = iVar10 * 3;
              bVar2 = *(byte *)(unaff_EDI[0x206] * iVar14 + iVar10 * 2 + iVar5);
              *(undefined1 *)(*piStack_c * iVar14 + iVar11 + (int)puVar7) =
                   *(undefined1 *)((int)unaff_EDI + (uint)bVar2 * 8 + 0x1a);
              *(undefined1 *)(*piStack_c * iVar14 + iVar11 + 1 + (int)puVar7) =
                   *(undefined1 *)(unaff_EDI + (uint)bVar2 * 2 + 7);
              *(undefined1 *)(*piStack_c * iVar14 + iVar11 + 2 + (int)puVar7) =
                   *(undefined1 *)((int)unaff_EDI + (uint)bVar2 * 8 + 0x1e);
            } while ((int)sVar12 < (int)unaff_EBX);
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < iStack_1c);
      }
      (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
    }
  }
  else {
    uVar9 = unaff_EBX[1];
    sVar13 = (short)((uint)unaff_EBP >> 0x10);
    if ((uVar9 & 8) == 0) {
      if ((uVar9 & 0x10) == 0) {
        if ((uVar9 & 6) == 0) {
          if (((uVar9 & 1) == 0) || (unaff_SI != 4)) {
            if ((uVar9 & 0x80) == 0) {
              iVar5 = *(int *)*unaff_EBX;
              if (uVar9 == 0x20) {
                sVar13 = 0;
                iVar5 = (**(code **)(iVar5 + 0x20))();
                if (0 < iStack_1c) {
                  do {
                    sVar12 = 0;
                    if (0 < *piStack_c) {
                      do {
                        iVar14 = (int)sVar12;
                        sVar12 = sVar12 + 1;
                        iVar14 = iVar14 + *piStack_c * (int)sVar13;
                        *(byte *)((int)puVar7 + iVar14) = ~*(byte *)(iVar14 + iVar5);
                      } while ((int)sVar12 < *piStack_c);
                    }
                    sVar13 = sVar13 + 1;
                  } while (sVar13 < iStack_1c);
                }
                (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
              }
              else {
                puVar8 = (undefined4 *)(**(code **)(iVar5 + 0x20))((int *)*unaff_EBX,*local_8);
                iVar5 = *piStack_c;
                for (uVar9 = (uint)(iVar5 * iStack_1c) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *puVar7 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar7 = puVar7 + 1;
                }
                for (uVar9 = iVar5 * iStack_1c & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *(undefined1 *)puVar7 = *(undefined1 *)puVar8;
                  puVar8 = (undefined4 *)((int)puVar8 + 1);
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                }
                (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
              }
            }
            else {
              sVar12 = 0;
              if ((uVar9 & 0x20) == 0) {
                if (0 < local_14) {
                  do {
                    iVar5 = (**(code **)(*(int *)*unaff_EBX + 0x20))((int *)*unaff_EBX,*local_8);
                    sVar15 = 0;
                    if (0 < (int)unaff_EBX) {
                      iVar14 = (int)sVar13;
                      do {
                        iVar10 = (int)sVar15;
                        sVar15 = sVar15 + 1;
                        iVar11 = iVar10 * 3;
                        *(undefined1 *)(*piStack_c * iVar14 + iVar11 + (int)puVar7) =
                             *(undefined1 *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10);
                        *(undefined1 *)(*piStack_c * iVar14 + iVar11 + 1 + (int)puVar7) =
                             *(undefined1 *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10);
                        *(undefined1 *)(*piStack_c * iVar14 + iVar11 + 2 + (int)puVar7) =
                             *(undefined1 *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10);
                      } while ((int)sVar15 < (int)unaff_EBX);
                    }
                    (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
                    sVar12 = sVar12 + 1;
                  } while (sVar12 < local_14);
                }
              }
              else if (0 < local_14) {
                do {
                  iVar5 = (**(code **)(*(int *)*unaff_EBX + 0x20))((int *)*unaff_EBX,*local_8);
                  sVar15 = 0;
                  if (0 < (int)unaff_EBX) {
                    iVar14 = (int)sVar13;
                    do {
                      iVar10 = (int)sVar15;
                      sVar15 = sVar15 + 1;
                      iVar11 = iVar10 * 3;
                      *(char *)(*piStack_c * iVar14 + iVar11 + (int)puVar7) =
                           -1 - *(char *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10);
                      *(char *)(*piStack_c * iVar14 + iVar11 + 1 + (int)puVar7) =
                           -1 - *(char *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10);
                      *(char *)(*piStack_c * iVar14 + iVar11 + 2 + (int)puVar7) =
                           -1 - *(char *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10);
                    } while ((int)sVar15 < (int)unaff_EBX);
                  }
                  (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
                  sVar12 = sVar12 + 1;
                } while (sVar12 < local_14);
              }
            }
          }
          else {
            sVar12 = 0;
            if (0 < local_14) {
              do {
                iVar5 = (**(code **)(*(int *)*unaff_EBX + 0x20))((int *)*unaff_EBX,*local_8);
                sVar15 = 0;
                if (0 < (int)unaff_EBX) {
                  iVar14 = (int)sVar13;
                  do {
                    iVar10 = (int)sVar15;
                    sVar15 = sVar15 + 1;
                    iVar11 = iVar10 * 3;
                    *(undefined1 *)(*piStack_c * iVar14 + iVar11 + (int)puVar7) =
                         *(undefined1 *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10 * 4);
                    *(undefined1 *)(*piStack_c * iVar14 + iVar11 + 1 + (int)puVar7) =
                         *(undefined1 *)(unaff_EDI[0x206] * iVar14 + iVar5 + 1 + iVar10 * 4);
                    *(undefined1 *)(*piStack_c * iVar14 + iVar11 + 2 + (int)puVar7) =
                         *(undefined1 *)(unaff_EDI[0x206] * iVar14 + iVar5 + 2 + iVar10 * 4);
                  } while ((int)sVar15 < (int)unaff_EBX);
                }
                (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
                sVar12 = sVar12 + 1;
              } while (sVar12 < local_14);
            }
          }
        }
        else {
          sVar12 = 0;
          if (0 < local_14) {
            do {
              iVar5 = (**(code **)(*(int *)*unaff_EBX + 0x20))((int *)*unaff_EBX,*local_8);
              sVar15 = 0;
              if (0 < (int)unaff_EBX) {
                iVar14 = (int)sVar13;
                do {
                  iVar10 = (int)sVar15;
                  sVar15 = sVar15 + 1;
                  iVar11 = iVar10 * 3;
                  *(undefined1 *)(*piStack_c * iVar14 + iVar11 + (int)puVar7) =
                       *(undefined1 *)
                        ((int)unaff_EDI +
                        (uint)*(byte *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10) * 8 + 0x1a);
                  *(undefined1 *)(*piStack_c * iVar14 + iVar11 + 1 + (int)puVar7) =
                       *(undefined1 *)
                        (unaff_EDI +
                        (uint)*(byte *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10) * 2 + 7);
                  *(undefined1 *)(*piStack_c * iVar14 + iVar11 + 2 + (int)puVar7) =
                       *(undefined1 *)
                        ((int)unaff_EDI +
                        (uint)*(byte *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar10) * 8 + 0x1e);
                } while ((int)sVar15 < (int)unaff_EBX);
              }
              (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
              sVar12 = sVar12 + 1;
            } while (sVar12 < local_14);
          }
        }
      }
      else {
        sVar12 = 0;
        if (0 < local_14) {
          do {
            iVar5 = (**(code **)(*(int *)*unaff_EBX + 0x20))((int *)*unaff_EBX,*local_8);
            sVar15 = 0;
            if (0 < (int)unaff_EBX) {
              iVar14 = (int)sVar13;
              do {
                iVar11 = (int)sVar15;
                sVar15 = sVar15 + 1;
                bVar2 = *(byte *)(unaff_EDI[0x206] * iVar14 + iVar5 + iVar11 * 2);
                *(undefined1 *)(*piStack_c * iVar14 + iVar11 * 4 + (int)puVar7) =
                     *(undefined1 *)((int)unaff_EDI + (uint)bVar2 * 8 + 0x1a);
                *(undefined1 *)(*piStack_c * iVar14 + iVar11 * 4 + 1 + (int)puVar7) =
                     *(undefined1 *)(unaff_EDI + (uint)bVar2 * 2 + 7);
                *(undefined1 *)(*piStack_c * iVar14 + iVar11 * 4 + 2 + (int)puVar7) =
                     *(undefined1 *)((int)unaff_EDI + (uint)bVar2 * 8 + 0x1e);
                *(undefined1 *)(*piStack_c * iVar14 + iVar11 * 4 + 3 + (int)puVar7) =
                     *(undefined1 *)(unaff_EDI[0x206] * iVar14 + iVar5 + 1 + iVar11 * 2);
              } while ((int)sVar15 < (int)unaff_EBX);
            }
            (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
            sVar12 = sVar12 + 1;
          } while (sVar12 < local_14);
        }
      }
    }
    else {
      sVar12 = 0;
      if (0 < local_14) {
        do {
          iVar5 = (**(code **)(*(int *)*unaff_EBX + 0x20))((int *)*unaff_EBX,*local_8);
          sVar15 = 0;
          if (0 < (int)unaff_EBX) {
            iVar14 = (int)sVar13;
            do {
              iVar11 = unaff_EDI[0x206] * iVar14 + sVar15 * 4;
              cVar3 = *(char *)(iVar11 + 1 + iVar5);
              pcVar1 = (char *)(iVar11 + iVar5);
              iVar11 = sVar15 * 3;
              cVar4 = pcVar1[2];
              uVar9 = (uint)(byte)pcVar1[3];
              iVar10 = (byte)(-*pcVar1 - 1) - uVar9;
              if (iVar10 < 1) {
                iVar10 = 0;
              }
              *(char *)(*piStack_c * iVar14 + iVar11 + (int)puVar7) = (char)iVar10;
              iVar10 = (byte)(-cVar3 - 1) - uVar9;
              if (iVar10 < 1) {
                iVar10 = 0;
              }
              *(char *)(*piStack_c * iVar14 + iVar11 + 1 + (int)puVar7) = (char)iVar10;
              iVar10 = (byte)(-cVar4 - 1) - uVar9;
              if (iVar10 < 1) {
                iVar10 = 0;
              }
              sVar15 = sVar15 + 1;
              *(char *)(*piStack_c * iVar14 + iVar11 + 2 + (int)puVar7) = (char)iVar10;
            } while ((int)sVar15 < (int)unaff_EBX);
          }
          (**(code **)(*(int *)*unaff_EDI + 0x24))((int *)*unaff_EDI,*(undefined4 *)this);
          sVar12 = sVar12 + 1;
        } while (sVar12 < local_14);
      }
    }
  }
  if (*local_8 != 0) {
    (**(code **)(*(int *)*unaff_EBX + 0x14))((int *)*unaff_EBX,*local_8);
    *local_8 = 0;
  }
  if (*piStack_c != 0) {
    (**(code **)(*(int *)*unaff_EBX + 0x24))((int *)*unaff_EBX,*piStack_c);
  }
  return 0;
}


