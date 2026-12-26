
/* ==== FUN_10010b35 @ 10010b35 ==== 
 * signature: undefined4 __stdcall FUN_10010b35(void)
 * body: 10010b35-10011551
 */

undefined4 FUN_10010b35(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort *puVar6;
  short sVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte bVar11;
  int unaff_EBX;
  int iVar12;
  byte *unaff_ESI;
  ushort *puVar13;
  ushort *puVar14;
  bool bVar15;
  uint in_stack_00000010;
  short sStack00000014;
  int in_stack_00000018;
  byte *in_stack_0000001c;
  ushort uStack00000020;
  uint in_stack_00000024;
  ushort *puStack00000028;
  ushort *puStack0000002c;
  int in_stack_00000034;
  undefined4 in_stack_00000038;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  
code_r0x10010b35:
  _sStack00000014 = 0;
  _uStack00000020 = 0;
  puStack0000002c = *(ushort **)(in_stack_00000034 + 0x4c);
  uVar8 = (uint)**(ushort **)(in_stack_00000034 + 0x48);
  puVar13 = *(ushort **)(in_stack_00000034 + 0x48);
  puStack00000028 = puStack0000002c;
LAB_10010b56:
  do {
    uVar10 = uVar8;
    puVar14 = puVar13 + 1;
LAB_10010b59:
    puVar13 = puStack00000028;
    bVar3 = (byte)unaff_EBX;
    uVar5 = uStack00000020;
    sVar7 = (short)in_stack_00000024;
    pbVar9 = unaff_ESI;
    puVar6 = puStack00000028;
    if ((int)in_stack_00000024 <= (int)_sStack00000014) {
      if (_uStack00000020 != 0) {
        if (unaff_EBX < 1) {
          if (unaff_ESI < in_stack_0000001c) {
            bVar11 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            unaff_EBX = unaff_EBX + 8;
            in_stack_00000010 =
                 in_stack_00000010 |
                 (uint)*(byte *)((uint)bVar11 + in_stack_00000018) << (bVar3 & 0x1f);
          }
          else {
            if (unaff_EBX == 0) goto LAB_100113ed;
            unaff_EBX = 1;
          }
        }
        if ((in_stack_00000010 & 1) == 0) goto switchD_10010bd8_caseD_7;
        in_stack_00000010 = in_stack_00000010 >> 1;
        unaff_EBX = unaff_EBX + -1;
        _uStack00000020 = 0;
        *puStack00000028 = uVar5;
        puStack00000028 = puStack00000028 + 1;
        goto LAB_10011255;
      }
      goto LAB_10011275;
    }
    if (unaff_EBX < 7) {
      if (unaff_ESI < in_stack_0000001c) {
        bVar11 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        unaff_EBX = unaff_EBX + 8;
        in_stack_00000010 =
             in_stack_00000010 | (uint)*(byte *)((uint)bVar11 + in_stack_00000018) << (bVar3 & 0x1f)
        ;
        goto LAB_10010b9d;
      }
      if (unaff_EBX != 0) {
        unaff_EBX = 7;
        goto LAB_10010b9d;
      }
LAB_100113ed:
      puStack00000028 = puVar6;
      FUN_1000dc60("Fax4Decode");
      if (_uStack00000020 != 0) {
        *puStack00000028 = uStack00000020;
        _uStack00000020 = 0;
        puStack00000028 = puStack00000028 + 1;
      }
      if (in_stack_00000024 != _sStack00000014) {
        FUN_1000dc20("Fax4Decode");
        puVar13 = puStack00000028;
        while (((int)in_stack_00000024 < (int)_sStack00000014 && (puStack0000002c < puVar13))) {
          puVar13 = puVar13 + -1;
          _sStack00000014 = _sStack00000014 - *puVar13;
        }
        puStack00000028 = puVar13;
        if ((int)_sStack00000014 < (int)in_stack_00000024) {
          if ((int)_sStack00000014 < 0) {
            _sStack00000014 = 0;
          }
          if (((int)puVar13 - (int)puStack0000002c & 2U) != 0) {
            puStack00000028 = puVar13 + 1;
            *puVar13 = uStack00000020;
            _uStack00000020 = 0;
          }
          *puStack00000028 = (sVar7 - sStack00000014) + uStack00000020;
        }
        else {
          if ((int)_sStack00000014 <= (int)in_stack_00000024) goto LAB_100114fa;
          puStack00000028 = puVar13 + 1;
          *puVar13 = sVar7 + uStack00000020;
          *puStack00000028 = 0;
        }
        puStack00000028 = puStack00000028 + 1;
      }
LAB_100114fa:
      (**(code **)(in_stack_00000034 + 0x40))
                (in_stack_00000044,puStack0000002c,puStack00000028,in_stack_00000024);
      *(int *)(in_stack_00000034 + 0x38) = unaff_EBX;
      *(uint *)(in_stack_00000034 + 0x34) = in_stack_00000010;
      *(undefined4 *)(in_stack_00000034 + 0x3c) = in_stack_00000038;
      iVar12 = *(int *)(in_stack_00000040 + 0x198);
      *(byte **)(in_stack_00000040 + 0x198) = pbVar9;
      *(int *)(in_stack_00000040 + 0x19c) =
           *(int *)(in_stack_00000040 + 0x19c) + (iVar12 - (int)pbVar9);
      return 0xffffffff;
    }
LAB_10010b9d:
    iVar12 = (in_stack_00000010 & 0x7f) * 4;
    in_stack_00000010 = in_stack_00000010 >> ((&DAT_10020f09)[iVar12] & 0x1f);
    unaff_EBX = unaff_EBX - (uint)(byte)(&DAT_10020f09)[iVar12];
    pbVar9 = unaff_ESI;
    switch((&DAT_10020f08)[iVar12]) {
    case 1:
      goto switchD_10010bd8_caseD_1;
    case 2:
      if (((int)puStack00000028 - (int)puStack0000002c & 2U) == 0) {
        while( true ) {
          iVar12 = unaff_EBX;
          unaff_ESI = pbVar9;
          if (unaff_EBX < 0xc) {
            if (pbVar9 < in_stack_0000001c) {
              unaff_ESI = pbVar9 + 1;
              iVar12 = unaff_EBX + 8;
              in_stack_00000010 =
                   in_stack_00000010 |
                   (uint)*(byte *)((uint)*pbVar9 + in_stack_00000018) << ((byte)unaff_EBX & 0x1f);
              if (iVar12 < 0xc) {
                if (unaff_ESI < in_stack_0000001c) {
                  bVar3 = *unaff_ESI;
                  unaff_ESI = pbVar9 + 2;
                  bVar11 = (byte)iVar12;
                  iVar12 = unaff_EBX + 0x10;
                  in_stack_00000010 =
                       in_stack_00000010 |
                       (uint)*(byte *)((uint)bVar3 + in_stack_00000018) << (bVar11 & 0x1f);
                }
                else {
                  iVar12 = 0xc;
                }
              }
            }
            else {
              bVar15 = unaff_EBX == 0;
              unaff_EBX = 0;
              if (bVar15) goto LAB_100113ed;
              iVar12 = 0xc;
            }
          }
          uVar8 = in_stack_00000010 & 0xfff;
          iVar1 = uVar8 * 4;
          in_stack_00000010 = in_stack_00000010 >> ((&DAT_10021109)[uVar8 * 4] & 0x1f);
          cVar2 = (&DAT_10021108)[iVar1];
          unaff_EBX = iVar12 - (uint)(byte)(&DAT_10021109)[uVar8 * 4];
          pbVar9 = unaff_ESI;
          if (cVar2 == '\a') break;
          if ((cVar2 != '\t') && (cVar2 != '\v')) goto switchD_10010bd8_caseD_7;
          _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002110a + iVar1);
          _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
        }
        *puStack00000028 = *(short *)(&DAT_1002110a + iVar1) + uStack00000020;
        _uStack00000020 = 0;
        puVar6 = puStack00000028 + 1;
        _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002110a + iVar1);
        while( true ) {
          iVar12 = unaff_EBX;
          unaff_ESI = pbVar9;
          if (unaff_EBX < 0xd) {
            if (pbVar9 < in_stack_0000001c) {
              unaff_ESI = pbVar9 + 1;
              iVar12 = unaff_EBX + 8;
              in_stack_00000010 =
                   in_stack_00000010 |
                   (uint)*(byte *)((uint)*pbVar9 + in_stack_00000018) << ((byte)unaff_EBX & 0x1f);
              if (iVar12 < 0xd) {
                if (unaff_ESI < in_stack_0000001c) {
                  bVar3 = *unaff_ESI;
                  unaff_ESI = pbVar9 + 2;
                  bVar11 = (byte)iVar12;
                  iVar12 = unaff_EBX + 0x10;
                  in_stack_00000010 =
                       in_stack_00000010 |
                       (uint)*(byte *)((uint)bVar3 + in_stack_00000018) << (bVar11 & 0x1f);
                }
                else {
                  iVar12 = 0xd;
                }
              }
            }
            else {
              bVar15 = unaff_EBX == 0;
              unaff_EBX = 0;
              if (bVar15) goto LAB_100113ed;
              iVar12 = 0xd;
            }
          }
          uVar8 = in_stack_00000010 & 0x1fff;
          iVar1 = uVar8 * 4;
          pbVar9 = &DAT_10025108 + iVar1;
          in_stack_00000010 = in_stack_00000010 >> ((&DAT_10025109)[uVar8 * 4] & 0x1f);
          bVar3 = *pbVar9;
          unaff_EBX = iVar12 - (uint)(byte)(&DAT_10025109)[uVar8 * 4];
          if (bVar3 == 8) break;
          if ((bVar3 < 10) || (0xb < bVar3)) goto switchD_10010bd8_caseD_7;
          _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002510a + iVar1);
          _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
          pbVar9 = unaff_ESI;
        }
      }
      else {
        while( true ) {
          iVar12 = unaff_EBX;
          unaff_ESI = pbVar9;
          if (unaff_EBX < 0xd) {
            if (pbVar9 < in_stack_0000001c) {
              unaff_ESI = pbVar9 + 1;
              iVar12 = unaff_EBX + 8;
              in_stack_00000010 =
                   in_stack_00000010 |
                   (uint)*(byte *)((uint)*pbVar9 + in_stack_00000018) << ((byte)unaff_EBX & 0x1f);
              if (iVar12 < 0xd) {
                if (unaff_ESI < in_stack_0000001c) {
                  bVar3 = *unaff_ESI;
                  unaff_ESI = pbVar9 + 2;
                  bVar11 = (byte)iVar12;
                  iVar12 = unaff_EBX + 0x10;
                  in_stack_00000010 =
                       in_stack_00000010 |
                       (uint)*(byte *)((uint)bVar3 + in_stack_00000018) << (bVar11 & 0x1f);
                }
                else {
                  iVar12 = 0xd;
                }
              }
            }
            else {
              bVar15 = unaff_EBX == 0;
              unaff_EBX = 0;
              if (bVar15) goto LAB_100113ed;
              iVar12 = 0xd;
            }
          }
          uVar8 = in_stack_00000010 & 0x1fff;
          iVar1 = uVar8 * 4;
          in_stack_00000010 = in_stack_00000010 >> ((&DAT_10025109)[uVar8 * 4] & 0x1f);
          bVar3 = (&DAT_10025108)[iVar1];
          unaff_EBX = iVar12 - (uint)(byte)(&DAT_10025109)[uVar8 * 4];
          pbVar9 = unaff_ESI;
          if (bVar3 == 8) break;
          if ((bVar3 < 10) || (0xb < bVar3)) goto switchD_10010bd8_caseD_7;
          _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002510a + iVar1);
          _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
        }
        *puStack00000028 = *(short *)(&DAT_1002510a + iVar1) + uStack00000020;
        _uStack00000020 = 0;
        _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002510a + iVar1);
        while( true ) {
          iVar12 = unaff_EBX;
          unaff_ESI = pbVar9;
          puVar6 = puStack00000028 + 1;
          if (unaff_EBX < 0xc) {
            if (pbVar9 < in_stack_0000001c) {
              unaff_ESI = pbVar9 + 1;
              iVar12 = unaff_EBX + 8;
              in_stack_00000010 =
                   in_stack_00000010 |
                   (uint)*(byte *)((uint)*pbVar9 + in_stack_00000018) << ((byte)unaff_EBX & 0x1f);
              if (iVar12 < 0xc) {
                if (unaff_ESI < in_stack_0000001c) {
                  bVar3 = *unaff_ESI;
                  unaff_ESI = pbVar9 + 2;
                  bVar11 = (byte)iVar12;
                  iVar12 = unaff_EBX + 0x10;
                  in_stack_00000010 =
                       in_stack_00000010 |
                       (uint)*(byte *)((uint)bVar3 + in_stack_00000018) << (bVar11 & 0x1f);
                }
                else {
                  iVar12 = 0xc;
                }
              }
            }
            else {
              bVar15 = unaff_EBX == 0;
              unaff_EBX = 0;
              if (bVar15) goto LAB_100113ed;
              iVar12 = 0xc;
            }
          }
          uVar8 = in_stack_00000010 & 0xfff;
          iVar1 = uVar8 * 4;
          pbVar9 = &DAT_10021108 + iVar1;
          in_stack_00000010 = in_stack_00000010 >> ((&DAT_10021109)[uVar8 * 4] & 0x1f);
          bVar3 = *pbVar9;
          unaff_EBX = iVar12 - (uint)(byte)(&DAT_10021109)[uVar8 * 4];
          if (bVar3 == 7) break;
          if ((bVar3 != 9) && (bVar3 != 0xb)) goto switchD_10010bd8_caseD_7;
          _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002110a + iVar1);
          _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
          pbVar9 = unaff_ESI;
        }
      }
      puStack00000028 = puStack00000028 + 1;
      puVar13 = puVar13 + 2;
      *puStack00000028 = *(short *)(pbVar9 + 2) + uStack00000020;
      _uStack00000020 = 0;
      _sStack00000014 = _sStack00000014 + *(ushort *)(pbVar9 + 2);
      puStack00000028 = puVar13;
      if (puStack0000002c != puVar13) {
        while (((int)uVar10 <= (int)_sStack00000014 && ((int)uVar10 < (int)in_stack_00000024))) {
          uVar10 = uVar10 + (uint)puVar14[1] + (uint)*puVar14;
          puVar14 = puVar14 + 2;
        }
      }
      goto LAB_10010b59;
    case 3:
      if (puStack0000002c != puStack00000028) {
        while (((int)uVar10 <= (int)_sStack00000014 && ((int)uVar10 < (int)in_stack_00000024))) {
          uVar10 = uVar10 + (uint)puVar14[1] + (uint)*puVar14;
          puVar14 = puVar14 + 2;
        }
      }
      *puStack00000028 = ((short)uVar10 - sStack00000014) + uStack00000020;
      _uStack00000020 = 0;
      puStack00000028 = puStack00000028 + 1;
      uVar8 = uVar10 + *puVar14;
      puVar13 = puVar14;
      _sStack00000014 = uVar10;
      break;
    case 4:
      if (puStack0000002c != puStack00000028) {
        while (((int)uVar10 <= (int)_sStack00000014 && ((int)uVar10 < (int)in_stack_00000024))) {
          uVar10 = uVar10 + (uint)puVar14[1] + (uint)*puVar14;
          puVar14 = puVar14 + 2;
        }
      }
      *puStack00000028 =
           (*(short *)(&DAT_10020f0a + iVar12) - sStack00000014) + (short)uVar10 + uStack00000020;
      _uStack00000020 = 0;
      uVar8 = uVar10 + *puVar14;
      puVar13 = puVar14;
      _sStack00000014 = *(ushort *)(&DAT_10020f0a + iVar12) + uVar10;
      puStack00000028 = puStack00000028 + 1;
      break;
    case 5:
      goto switchD_10010bd8_caseD_5;
    case 6:
      goto switchD_10010bd8_caseD_6;
    default:
switchD_10010bd8_caseD_7:
      puStack00000028 = puVar6;
      FUN_1000dbc0("Fax4Decode");
      goto LAB_10011255;
    case 0xc:
      puVar6 = puStack00000028 + 1;
      *puStack00000028 = sVar7 - sStack00000014;
      if (unaff_EBX < 5) {
        if (unaff_ESI < in_stack_0000001c) {
          bVar3 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          bVar11 = (byte)unaff_EBX;
          unaff_EBX = unaff_EBX + 8;
          in_stack_00000010 =
               in_stack_00000010 |
               (uint)*(byte *)((uint)bVar3 + in_stack_00000018) << (bVar11 & 0x1f);
        }
        else {
          if (unaff_EBX == 0) goto LAB_100113ed;
          unaff_EBX = 5;
        }
      }
      puStack00000028 = puVar6;
      if ((in_stack_00000010 & 0x1f) != 0) {
        FUN_1000dbc0("Fax4Decode");
      }
      in_stack_00000038 = 1;
      goto LAB_10011255;
    }
  } while( true );
switchD_10010bd8_caseD_6:
  *puStack00000028 = sVar7 - sStack00000014;
  puStack00000028 = puStack00000028 + 1;
  FUN_1000dbf0("Fax4Decode");
LAB_10011255:
  if (_uStack00000020 != 0) {
    *puStack00000028 = uStack00000020;
    _uStack00000020 = 0;
    puStack00000028 = puStack00000028 + 1;
  }
LAB_10011275:
  if (in_stack_00000024 != _sStack00000014) {
    FUN_1000dc20("Fax4Decode");
    puVar13 = puStack00000028;
    while (((int)in_stack_00000024 < (int)_sStack00000014 && (puStack0000002c < puVar13))) {
      puVar13 = puVar13 + -1;
      _sStack00000014 = _sStack00000014 - *puVar13;
    }
    puStack00000028 = puVar13;
    if ((int)_sStack00000014 < (int)in_stack_00000024) {
      if ((int)_sStack00000014 < 0) {
        _sStack00000014 = 0;
      }
      if (((int)puVar13 - (int)puStack0000002c & 2U) != 0) {
        puStack00000028 = puVar13 + 1;
        *puVar13 = uStack00000020;
        _uStack00000020 = 0;
      }
      *puStack00000028 = (sVar7 - sStack00000014) + uStack00000020;
LAB_1001134a:
      _uStack00000020 = 0;
      puStack00000028 = puStack00000028 + 1;
    }
    else if ((int)in_stack_00000024 < (int)_sStack00000014) {
      puStack00000028 = puVar13 + 1;
      *puVar13 = sVar7 + uStack00000020;
      *puStack00000028 = 0;
      goto LAB_1001134a;
    }
  }
  (**(code **)(in_stack_00000034 + 0x40))
            (in_stack_00000044,puStack0000002c,puStack00000028,in_stack_00000024);
  *puStack00000028 = uStack00000020;
  uVar4 = *(undefined4 *)(in_stack_00000034 + 0x4c);
  *(undefined4 *)(in_stack_00000034 + 0x4c) = *(undefined4 *)(in_stack_00000034 + 0x48);
  *(undefined4 *)(in_stack_00000034 + 0x48) = uVar4;
  in_stack_00000044 = in_stack_00000044 + *(int *)(in_stack_00000034 + 4);
  in_stack_00000048 = in_stack_00000048 - *(int *)(in_stack_00000034 + 4);
  if (in_stack_00000048 != 0) {
    *(int *)(in_stack_00000040 + 0x11c) = *(int *)(in_stack_00000040 + 0x11c) + 1;
  }
  if (in_stack_00000048 < 1) {
    *(int *)(in_stack_00000034 + 0x38) = unaff_EBX;
    *(uint *)(in_stack_00000034 + 0x34) = in_stack_00000010;
    *(undefined4 *)(in_stack_00000034 + 0x3c) = in_stack_00000038;
    iVar12 = *(int *)(in_stack_00000040 + 0x198);
    *(byte **)(in_stack_00000040 + 0x198) = unaff_ESI;
    *(int *)(in_stack_00000040 + 0x19c) =
         *(int *)(in_stack_00000040 + 0x19c) + (iVar12 - (int)unaff_ESI);
    return 1;
  }
  goto code_r0x10010b35;
switchD_10010bd8_caseD_5:
  if (puStack0000002c != puStack00000028) {
    while (((int)uVar10 <= (int)_sStack00000014 && ((int)uVar10 < (int)in_stack_00000024))) {
      uVar10 = uVar10 + (uint)puVar14[1] + (uint)*puVar14;
      puVar14 = puVar14 + 2;
    }
  }
  *puStack00000028 =
       (((short)uVar10 - *(short *)(&DAT_10020f0a + iVar12)) - sStack00000014) + uStack00000020;
  puVar14 = puVar14 + -1;
  _sStack00000014 = uVar10 - *(ushort *)(&DAT_10020f0a + iVar12);
  uVar10 = uVar10 - *puVar14;
  _uStack00000020 = 0;
  puStack00000028 = puStack00000028 + 1;
  goto LAB_10010b59;
switchD_10010bd8_caseD_1:
  if (puStack0000002c != puStack00000028) {
    while (((int)uVar10 <= (int)_sStack00000014 && ((int)uVar10 < (int)in_stack_00000024))) {
      uVar10 = uVar10 + (uint)puVar14[1] + (uint)*puVar14;
      puVar14 = puVar14 + 2;
    }
  }
  puVar13 = puVar14 + 1;
  uVar10 = uVar10 + *puVar14;
  _uStack00000020 = (_uStack00000020 - _sStack00000014) + uVar10;
  uVar8 = uVar10 + *puVar13;
  _sStack00000014 = uVar10;
  goto LAB_10010b56;
}


