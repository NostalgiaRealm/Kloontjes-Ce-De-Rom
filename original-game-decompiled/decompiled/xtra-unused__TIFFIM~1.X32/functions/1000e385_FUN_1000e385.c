
/* ==== FUN_1000e385 @ 1000e385 ==== 
 * signature: undefined4 __stdcall FUN_1000e385(void)
 * body: 1000e385-1000f36c
 */

/* WARNING: Removing unreachable block (ram,0x1000f03c) */

undefined4 FUN_1000e385(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  ushort uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int unaff_EBX;
  int iVar12;
  byte *unaff_ESI;
  byte *pbVar13;
  short sVar14;
  bool bVar15;
  char cStack00000010;
  short sStack00000014;
  int in_stack_00000018;
  byte *in_stack_0000001c;
  ushort uStack00000020;
  ushort *puStack00000024;
  short sStack00000028;
  ushort *puStack0000002c;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  
code_r0x1000e385:
  _sStack00000014 = 0;
  _uStack00000020 = 0;
  puStack0000002c = *(ushort **)(in_stack_00000034 + 0x4c);
  iVar12 = unaff_EBX;
  pbVar13 = unaff_ESI;
  puStack00000024 = puStack0000002c;
  if (in_stack_00000038 == 0) {
    while( true ) {
      unaff_EBX = iVar12;
      unaff_ESI = pbVar13;
      if (iVar12 < 0xb) {
        if (pbVar13 < in_stack_0000001c) {
          unaff_ESI = pbVar13 + 1;
          unaff_EBX = iVar12 + 8;
          _cStack00000010 =
               _cStack00000010 |
               (uint)*(byte *)((uint)*pbVar13 + in_stack_00000018) << ((byte)iVar12 & 0x1f);
          if (unaff_EBX < 0xb) {
            if (unaff_ESI < in_stack_0000001c) {
              bVar2 = *unaff_ESI;
              unaff_ESI = pbVar13 + 2;
              bVar3 = (byte)unaff_EBX;
              unaff_EBX = iVar12 + 0x10;
              _cStack00000010 =
                   _cStack00000010 |
                   (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
            }
            else {
              unaff_EBX = 0xb;
            }
          }
        }
        else {
          if (iVar12 == 0) goto LAB_1000f035;
          unaff_EBX = 0xb;
        }
      }
      if ((_cStack00000010 & 0x7ff) == 0) break;
      _cStack00000010 = _cStack00000010 >> 0xb;
      iVar12 = unaff_EBX + -0xb;
      pbVar13 = unaff_ESI;
    }
  }
  while( true ) {
    if (unaff_EBX < 8) {
      if (unaff_ESI < in_stack_0000001c) {
        bVar2 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        bVar3 = (byte)unaff_EBX;
        unaff_EBX = unaff_EBX + 8;
        _cStack00000010 =
             _cStack00000010 | (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
      }
      else {
        pbVar13 = unaff_ESI;
        if (unaff_EBX == 0) goto LAB_1000f035;
        unaff_EBX = 8;
      }
    }
    if (cStack00000010 != '\0') break;
    _cStack00000010 = _cStack00000010 >> 8;
    unaff_EBX = unaff_EBX + -8;
  }
  for (; (_cStack00000010 & 1) == 0; _cStack00000010 = _cStack00000010 >> 1) {
    unaff_EBX = unaff_EBX + -1;
  }
  _cStack00000010 = _cStack00000010 >> 1;
  in_stack_00000038 = 0;
  iVar12 = unaff_EBX + -1;
  if (0 < iVar12) {
LAB_1000e4bd:
    unaff_EBX = iVar12 + -1;
    uVar9 = _cStack00000010 & 1;
    _cStack00000010 = _cStack00000010 >> 1;
    uVar8 = (uint)**(ushort **)(in_stack_00000034 + 0x48);
    puVar10 = *(ushort **)(in_stack_00000034 + 0x48) + 1;
    if (uVar9 != 0) {
LAB_1000ed2a:
      do {
        iVar12 = unaff_EBX;
        pbVar13 = unaff_ESI;
        if (unaff_EBX < 0xc) {
          if (unaff_ESI < in_stack_0000001c) {
            pbVar13 = unaff_ESI + 1;
            iVar12 = unaff_EBX + 8;
            _cStack00000010 =
                 _cStack00000010 |
                 (uint)*(byte *)((uint)*unaff_ESI + in_stack_00000018) << ((byte)unaff_EBX & 0x1f);
            if (iVar12 < 0xc) {
              if (pbVar13 < in_stack_0000001c) {
                bVar2 = (byte)iVar12;
                iVar12 = unaff_EBX + 0x10;
                _cStack00000010 =
                     _cStack00000010 |
                     (uint)*(byte *)((uint)*pbVar13 + in_stack_00000018) << (bVar2 & 0x1f);
                pbVar13 = unaff_ESI + 2;
              }
              else {
                iVar12 = 0xc;
              }
            }
            goto LAB_1000ece4;
          }
          puVar10 = puStack00000024;
          if (unaff_EBX != 0) {
            iVar12 = 0xc;
            goto LAB_1000ece4;
          }
LAB_1000f208:
          puStack00000024 = puVar10;
          unaff_EBX = 0;
          FUN_1000dc60("Fax3Decode2D");
          if (_uStack00000020 != 0) {
            *puStack00000024 = uStack00000020;
            _uStack00000020 = 0;
            puStack00000024 = puStack00000024 + 1;
          }
          if (_sStack00000014 != _sStack00000028) {
            FUN_1000dc20("Fax3Decode2D");
            puVar10 = puStack00000024;
            while (((int)_sStack00000028 < (int)_sStack00000014 && (puStack0000002c < puVar10))) {
              puVar10 = puVar10 + -1;
              _sStack00000014 = _sStack00000014 - *puVar10;
            }
            if ((int)_sStack00000028 <= (int)_sStack00000014) goto joined_r0x1000f108;
            if ((int)_sStack00000014 < 0) {
              _sStack00000014 = 0;
            }
            puStack00000024 = puVar10;
            if (((int)puVar10 - (int)puStack0000002c & 2U) != 0) {
              puStack00000024 = puVar10 + 1;
              *puVar10 = uStack00000020;
              _uStack00000020 = 0;
            }
            *puStack00000024 = ((short)_uStack00000020 - sStack00000014) + sStack00000028;
            goto LAB_1000f310;
          }
          goto LAB_1000f315;
        }
LAB_1000ece4:
        unaff_ESI = pbVar13;
        uVar9 = _cStack00000010 & 0xfff;
        _cStack00000010 = _cStack00000010 >> ((&DAT_10021109)[uVar9 * 4] & 0x1f);
        iVar1 = uVar9 * 4;
        unaff_EBX = iVar12 - (uint)(byte)(&DAT_10021109)[uVar9 * 4];
        puVar10 = puStack00000024;
        switch((&DAT_10021108)[iVar1]) {
        case 7:
          *puStack00000024 = *(short *)(&DAT_1002110a + iVar1) + uStack00000020;
          _uStack00000020 = 0;
          puVar10 = puStack00000024 + 1;
          _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002110a + iVar1);
          pbVar13 = unaff_ESI;
          if ((int)_sStack00000014 < (int)_sStack00000028) {
            do {
              iVar12 = unaff_EBX;
              unaff_ESI = pbVar13;
              if (unaff_EBX < 0xd) {
                if (pbVar13 < in_stack_0000001c) {
                  unaff_ESI = pbVar13 + 1;
                  iVar12 = unaff_EBX + 8;
                  _cStack00000010 =
                       _cStack00000010 |
                       (uint)*(byte *)((uint)*pbVar13 + in_stack_00000018) <<
                       ((byte)unaff_EBX & 0x1f);
                  if (iVar12 < 0xd) {
                    if (unaff_ESI < in_stack_0000001c) {
                      bVar2 = *unaff_ESI;
                      unaff_ESI = pbVar13 + 2;
                      bVar3 = (byte)iVar12;
                      iVar12 = unaff_EBX + 0x10;
                      _cStack00000010 =
                           _cStack00000010 |
                           (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
                    }
                    else {
                      iVar12 = 0xd;
                    }
                  }
                }
                else {
                  if (unaff_EBX == 0) goto LAB_1000f208;
                  iVar12 = 0xd;
                }
              }
              uVar9 = _cStack00000010 & 0x1fff;
              _cStack00000010 = _cStack00000010 >> ((&DAT_10025109)[uVar9 * 4] & 0x1f);
              iVar1 = uVar9 * 4;
              unaff_EBX = iVar12 - (uint)(byte)(&DAT_10025109)[uVar9 * 4];
              switch((&DAT_10025108)[iVar1]) {
              case 8:
                goto switchD_1000ee12_caseD_8;
              default:
                puStack00000024 = puVar10;
                FUN_1000dbc0("Fax3Decode2D");
                puVar10 = puStack00000024;
                goto LAB_1000eea1;
              case 10:
              case 0xb:
                _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002510a + iVar1);
                _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
                pbVar13 = unaff_ESI;
                break;
              case 0xc:
                goto switchD_1000ed15_caseD_c;
              }
            } while( true );
          }
          goto LAB_1000eea1;
        default:
          FUN_1000dbc0("Fax3Decode2D");
          puVar10 = puStack00000024;
          goto LAB_1000eea1;
        case 9:
        case 0xb:
          _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002110a + iVar1);
          _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
          break;
        case 0xc:
switchD_1000ed15_caseD_c:
          puStack00000024 = puVar10;
          in_stack_00000038 = 1;
          puVar10 = puStack00000024;
          goto LAB_1000eea1;
        }
      } while( true );
    }
    while( true ) {
      puVar11 = puStack00000024;
      bVar2 = (byte)unaff_EBX;
      uVar6 = uStack00000020;
      pbVar13 = unaff_ESI;
      puVar7 = puStack00000024;
      if ((int)_sStack00000028 <= (int)_sStack00000014) break;
      if (unaff_EBX < 7) {
        if (unaff_ESI < in_stack_0000001c) {
          bVar3 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          unaff_EBX = unaff_EBX + 8;
          _cStack00000010 =
               _cStack00000010 | (uint)*(byte *)((uint)bVar3 + in_stack_00000018) << (bVar2 & 0x1f);
        }
        else {
          if (unaff_EBX == 0) goto LAB_1000f113;
          unaff_EBX = 7;
        }
      }
      iVar12 = (_cStack00000010 & 0x7f) * 4;
      _cStack00000010 = _cStack00000010 >> ((&DAT_10020f09)[iVar12] & 0x1f);
      unaff_EBX = unaff_EBX - (uint)(byte)(&DAT_10020f09)[iVar12];
      pbVar13 = unaff_ESI;
      switch((&DAT_10020f08)[iVar12]) {
      case 1:
        if (puStack0000002c != puStack00000024) {
          while (((int)uVar8 <= (int)_sStack00000014 && ((int)uVar8 < (int)_sStack00000028))) {
            uVar8 = uVar8 + (uint)puVar10[1] + (uint)*puVar10;
            puVar10 = puVar10 + 2;
          }
        }
        puVar11 = puVar10 + 1;
        uVar9 = uVar8 + *puVar10;
        puVar10 = puVar10 + 2;
        _uStack00000020 = (_uStack00000020 - _sStack00000014) + uVar9;
        uVar8 = uVar9 + *puVar11;
        _sStack00000014 = uVar9;
        break;
      case 2:
        if (((int)puStack00000024 - (int)puStack0000002c & 2U) == 0) {
          while( true ) {
            iVar12 = unaff_EBX;
            unaff_ESI = pbVar13;
            if (unaff_EBX < 0xc) {
              if (pbVar13 < in_stack_0000001c) {
                unaff_ESI = pbVar13 + 1;
                iVar12 = unaff_EBX + 8;
                _cStack00000010 =
                     _cStack00000010 |
                     (uint)*(byte *)((uint)*pbVar13 + in_stack_00000018) << ((byte)unaff_EBX & 0x1f)
                ;
                if (iVar12 < 0xc) {
                  if (unaff_ESI < in_stack_0000001c) {
                    bVar2 = *unaff_ESI;
                    unaff_ESI = pbVar13 + 2;
                    bVar3 = (byte)iVar12;
                    iVar12 = unaff_EBX + 0x10;
                    _cStack00000010 =
                         _cStack00000010 |
                         (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
                  }
                  else {
                    iVar12 = 0xc;
                  }
                }
              }
              else {
                bVar15 = unaff_EBX == 0;
                unaff_EBX = 0;
                if (bVar15) goto LAB_1000f113;
                iVar12 = 0xc;
              }
            }
            uVar9 = _cStack00000010 & 0xfff;
            iVar1 = uVar9 * 4;
            _cStack00000010 = _cStack00000010 >> ((&DAT_10021109)[uVar9 * 4] & 0x1f);
            cVar4 = (&DAT_10021108)[iVar1];
            unaff_EBX = iVar12 - (uint)(byte)(&DAT_10021109)[uVar9 * 4];
            pbVar13 = unaff_ESI;
            if (cVar4 == '\a') break;
            if ((cVar4 != '\t') && (cVar4 != '\v')) goto switchD_1000e55c_caseD_7;
            _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002110a + iVar1);
            _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
          }
          *puStack00000024 = *(short *)(&DAT_1002110a + iVar1) + uStack00000020;
          _uStack00000020 = 0;
          puVar7 = puStack00000024 + 1;
          _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002110a + iVar1);
          while( true ) {
            iVar12 = unaff_EBX;
            unaff_ESI = pbVar13;
            if (unaff_EBX < 0xd) {
              if (pbVar13 < in_stack_0000001c) {
                unaff_ESI = pbVar13 + 1;
                iVar12 = unaff_EBX + 8;
                _cStack00000010 =
                     _cStack00000010 |
                     (uint)*(byte *)((uint)*pbVar13 + in_stack_00000018) << ((byte)unaff_EBX & 0x1f)
                ;
                if (iVar12 < 0xd) {
                  if (unaff_ESI < in_stack_0000001c) {
                    bVar2 = *unaff_ESI;
                    unaff_ESI = pbVar13 + 2;
                    bVar3 = (byte)iVar12;
                    iVar12 = unaff_EBX + 0x10;
                    _cStack00000010 =
                         _cStack00000010 |
                         (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
                  }
                  else {
                    iVar12 = 0xd;
                  }
                }
              }
              else {
                bVar15 = unaff_EBX == 0;
                unaff_EBX = 0;
                if (bVar15) goto LAB_1000f113;
                iVar12 = 0xd;
              }
            }
            uVar9 = _cStack00000010 & 0x1fff;
            iVar1 = uVar9 * 4;
            pbVar13 = &DAT_10025108 + iVar1;
            _cStack00000010 = _cStack00000010 >> ((&DAT_10025109)[uVar9 * 4] & 0x1f);
            bVar2 = *pbVar13;
            unaff_EBX = iVar12 - (uint)(byte)(&DAT_10025109)[uVar9 * 4];
            if (bVar2 == 8) break;
            if ((bVar2 < 10) || (0xb < bVar2)) goto switchD_1000e55c_caseD_7;
            _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002510a + iVar1);
            _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
            pbVar13 = unaff_ESI;
          }
        }
        else {
          while( true ) {
            iVar12 = unaff_EBX;
            unaff_ESI = pbVar13;
            if (unaff_EBX < 0xd) {
              if (pbVar13 < in_stack_0000001c) {
                unaff_ESI = pbVar13 + 1;
                iVar12 = unaff_EBX + 8;
                _cStack00000010 =
                     _cStack00000010 |
                     (uint)*(byte *)((uint)*pbVar13 + in_stack_00000018) << ((byte)unaff_EBX & 0x1f)
                ;
                if (iVar12 < 0xd) {
                  if (unaff_ESI < in_stack_0000001c) {
                    bVar2 = *unaff_ESI;
                    unaff_ESI = pbVar13 + 2;
                    bVar3 = (byte)iVar12;
                    iVar12 = unaff_EBX + 0x10;
                    _cStack00000010 =
                         _cStack00000010 |
                         (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
                  }
                  else {
                    iVar12 = 0xd;
                  }
                }
              }
              else {
                bVar15 = unaff_EBX == 0;
                unaff_EBX = 0;
                if (bVar15) goto LAB_1000f113;
                iVar12 = 0xd;
              }
            }
            uVar9 = _cStack00000010 & 0x1fff;
            iVar1 = uVar9 * 4;
            _cStack00000010 = _cStack00000010 >> ((&DAT_10025109)[uVar9 * 4] & 0x1f);
            bVar2 = (&DAT_10025108)[iVar1];
            unaff_EBX = iVar12 - (uint)(byte)(&DAT_10025109)[uVar9 * 4];
            pbVar13 = unaff_ESI;
            if (bVar2 == 8) break;
            if ((bVar2 < 10) || (0xb < bVar2)) goto switchD_1000e55c_caseD_7;
            _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002510a + iVar1);
            _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
          }
          *puStack00000024 = *(short *)(&DAT_1002510a + iVar1) + uStack00000020;
          _uStack00000020 = 0;
          _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002510a + iVar1);
          while( true ) {
            iVar12 = unaff_EBX;
            unaff_ESI = pbVar13;
            puVar7 = puStack00000024 + 1;
            if (unaff_EBX < 0xc) {
              if (pbVar13 < in_stack_0000001c) {
                unaff_ESI = pbVar13 + 1;
                iVar12 = unaff_EBX + 8;
                _cStack00000010 =
                     _cStack00000010 |
                     (uint)*(byte *)((uint)*pbVar13 + in_stack_00000018) << ((byte)unaff_EBX & 0x1f)
                ;
                if (iVar12 < 0xc) {
                  if (unaff_ESI < in_stack_0000001c) {
                    bVar2 = *unaff_ESI;
                    unaff_ESI = pbVar13 + 2;
                    bVar3 = (byte)iVar12;
                    iVar12 = unaff_EBX + 0x10;
                    _cStack00000010 =
                         _cStack00000010 |
                         (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
                  }
                  else {
                    iVar12 = 0xc;
                  }
                }
              }
              else {
                bVar15 = unaff_EBX == 0;
                unaff_EBX = 0;
                if (bVar15) goto LAB_1000f113;
                iVar12 = 0xc;
              }
            }
            uVar9 = _cStack00000010 & 0xfff;
            iVar1 = uVar9 * 4;
            pbVar13 = &DAT_10021108 + iVar1;
            _cStack00000010 = _cStack00000010 >> ((&DAT_10021109)[uVar9 * 4] & 0x1f);
            bVar2 = *pbVar13;
            unaff_EBX = iVar12 - (uint)(byte)(&DAT_10021109)[uVar9 * 4];
            if (bVar2 == 7) break;
            if ((bVar2 != 9) && (bVar2 != 0xb)) goto switchD_1000e55c_caseD_7;
            _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002110a + iVar1);
            _uStack00000020 = _uStack00000020 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
            pbVar13 = unaff_ESI;
          }
        }
        puStack00000024 = puStack00000024 + 1;
        puVar11 = puVar11 + 2;
        *puStack00000024 = *(short *)(pbVar13 + 2) + uStack00000020;
        _uStack00000020 = 0;
        _sStack00000014 = _sStack00000014 + *(ushort *)(pbVar13 + 2);
        puStack00000024 = puVar11;
        if (puStack0000002c != puVar11) {
          while (((int)uVar8 <= (int)_sStack00000014 && ((int)uVar8 < (int)_sStack00000028))) {
            uVar8 = uVar8 + (uint)puVar10[1] + (uint)*puVar10;
            puVar10 = puVar10 + 2;
          }
        }
        break;
      case 3:
        uVar9 = uVar8;
        puVar11 = puVar10;
        if (puStack0000002c != puStack00000024) {
          while (((int)uVar9 <= (int)_sStack00000014 && ((int)uVar9 < (int)_sStack00000028))) {
            uVar9 = uVar9 + (uint)puVar11[1] + (uint)*puVar11;
            puVar11 = puVar11 + 2;
          }
        }
        puVar10 = puVar11 + 1;
        *puStack00000024 = (uStack00000020 - sStack00000014) + (short)uVar9;
        _uStack00000020 = 0;
        uVar8 = uVar9 + *puVar11;
        _sStack00000014 = uVar9;
        puStack00000024 = puStack00000024 + 1;
        break;
      case 4:
        puVar11 = puVar10;
        if (puStack0000002c != puStack00000024) {
          while (((int)uVar8 <= (int)_sStack00000014 && ((int)uVar8 < (int)_sStack00000028))) {
            uVar8 = uVar8 + (uint)puVar11[1] + (uint)*puVar11;
            puVar11 = puVar11 + 2;
          }
        }
        sVar14 = (*(short *)(&DAT_10020f0a + iVar12) - sStack00000014) + uStack00000020;
        _uStack00000020 = 0;
        *puStack00000024 = sVar14 + (short)uVar8;
        puVar10 = puVar11 + 1;
        _sStack00000014 = *(ushort *)(&DAT_10020f0a + iVar12) + uVar8;
        uVar8 = uVar8 + *puVar11;
        puStack00000024 = puStack00000024 + 1;
        break;
      case 5:
        if (puStack0000002c != puStack00000024) {
          while (((int)uVar8 <= (int)_sStack00000014 && ((int)uVar8 < (int)_sStack00000028))) {
            uVar8 = uVar8 + (uint)puVar10[1] + (uint)*puVar10;
            puVar10 = puVar10 + 2;
          }
        }
        *puStack00000024 =
             ((uStack00000020 - *(short *)(&DAT_10020f0a + iVar12)) - sStack00000014) + (short)uVar8
        ;
        puVar10 = puVar10 + -1;
        _uStack00000020 = 0;
        _sStack00000014 = uVar8 - *(ushort *)(&DAT_10020f0a + iVar12);
        uVar8 = uVar8 - *puVar10;
        puStack00000024 = puStack00000024 + 1;
        break;
      case 6:
        *puStack00000024 = sStack00000028 - sStack00000014;
        puStack00000024 = puStack00000024 + 1;
        FUN_1000dbf0("Fax3Decode2D");
        goto LAB_1000ebbc;
      default:
        goto switchD_1000e55c_caseD_7;
      case 0xc:
        puVar7 = puStack00000024 + 1;
        *puStack00000024 = sStack00000028 - sStack00000014;
        if (unaff_EBX < 5) {
          if (unaff_ESI < in_stack_0000001c) {
            bVar2 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            bVar3 = (byte)unaff_EBX;
            unaff_EBX = unaff_EBX + 8;
            _cStack00000010 =
                 _cStack00000010 |
                 (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
          }
          else {
            if (unaff_EBX == 0) goto LAB_1000f113;
            unaff_EBX = 5;
          }
        }
        puStack00000024 = puVar7;
        if ((_cStack00000010 & 0x1f) != 0) {
          FUN_1000dbc0("Fax3Decode2D");
        }
        in_stack_00000038 = 1;
        goto LAB_1000ebbc;
      }
    }
    if (_uStack00000020 != 0) {
      if (unaff_EBX < 1) {
        if (unaff_ESI < in_stack_0000001c) {
          bVar3 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          unaff_EBX = unaff_EBX + 8;
          _cStack00000010 =
               _cStack00000010 | (uint)*(byte *)((uint)bVar3 + in_stack_00000018) << (bVar2 & 0x1f);
        }
        else {
          if (unaff_EBX == 0) {
LAB_1000f113:
            puStack00000024 = puVar7;
            FUN_1000dc60("Fax3Decode2D");
            if (_uStack00000020 != 0) {
              *puStack00000024 = uStack00000020;
              _uStack00000020 = 0;
              puStack00000024 = puStack00000024 + 1;
            }
            if (_sStack00000014 != _sStack00000028) {
              FUN_1000dc20("Fax3Decode2D");
              puVar10 = puStack00000024;
              while (((int)_sStack00000028 < (int)_sStack00000014 && (puStack0000002c < puVar10))) {
                puVar10 = puVar10 + -1;
                _sStack00000014 = _sStack00000014 - *puVar10;
              }
              if ((int)_sStack00000028 <= (int)_sStack00000014) goto joined_r0x1000f108;
              if ((int)_sStack00000014 < 0) {
                _sStack00000014 = 0;
              }
              puStack00000024 = puVar10;
              if (((int)puVar10 - (int)puStack0000002c & 2U) != 0) {
                puStack00000024 = puVar10 + 1;
                *puVar10 = uStack00000020;
                _uStack00000020 = 0;
              }
              *puStack00000024 = ((short)_uStack00000020 - sStack00000014) + sStack00000028;
              goto LAB_1000f310;
            }
LAB_1000f315:
            (**(code **)(in_stack_00000034 + 0x40))
                      (in_stack_00000044,puStack0000002c,puStack00000024,_sStack00000028);
            *(int *)(in_stack_00000034 + 0x38) = unaff_EBX;
            *(uint *)(in_stack_00000034 + 0x34) = _cStack00000010;
            *(int *)(in_stack_00000034 + 0x3c) = in_stack_00000038;
            iVar12 = *(int *)(in_stack_00000040 + 0x198);
            *(byte **)(in_stack_00000040 + 0x198) = pbVar13;
            *(int *)(in_stack_00000040 + 0x19c) =
                 *(int *)(in_stack_00000040 + 0x19c) + (iVar12 - (int)pbVar13);
            return 0xffffffff;
          }
          unaff_EBX = 1;
        }
      }
      if ((_cStack00000010 & 1) == 0) {
switchD_1000e55c_caseD_7:
        puStack00000024 = puVar7;
        FUN_1000dbc0("Fax3Decode2D");
      }
      else {
        _cStack00000010 = _cStack00000010 >> 1;
        unaff_EBX = unaff_EBX + -1;
        _uStack00000020 = 0;
        *puStack00000024 = uVar6;
        puStack00000024 = puStack00000024 + 1;
      }
LAB_1000ebbc:
      if (_uStack00000020 != 0) {
        *puStack00000024 = uStack00000020;
        _uStack00000020 = 0;
        puStack00000024 = puStack00000024 + 1;
      }
    }
    if (_sStack00000014 != _sStack00000028) {
      FUN_1000dc20("Fax3Decode2D");
      puVar10 = puStack00000024;
      while (((int)_sStack00000028 < (int)_sStack00000014 && (puStack0000002c < puVar10))) {
        puVar10 = puVar10 + -1;
        _sStack00000014 = _sStack00000014 - *puVar10;
      }
      if ((int)_sStack00000028 <= (int)_sStack00000014) goto joined_r0x1000ef71;
      if ((int)_sStack00000014 < 0) {
        _sStack00000014 = 0;
      }
      puStack00000024 = puVar10;
      if (((int)puVar10 - (int)puStack0000002c & 2U) != 0) {
        puStack00000024 = puVar10 + 1;
        *puVar10 = uStack00000020;
        _uStack00000020 = 0;
      }
      *puStack00000024 = ((short)_uStack00000020 - sStack00000014) + sStack00000028;
      goto LAB_1000ef92;
    }
    goto LAB_1000ef9f;
  }
  if (unaff_ESI < in_stack_0000001c) {
    bVar2 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    bVar3 = (byte)iVar12;
    iVar12 = unaff_EBX + 7;
    _cStack00000010 =
         _cStack00000010 | (uint)*(byte *)((uint)bVar2 + in_stack_00000018) << (bVar3 & 0x1f);
    goto LAB_1000e4bd;
  }
  pbVar13 = unaff_ESI;
  if (iVar12 != 0) {
    iVar12 = 1;
    goto LAB_1000e4bd;
  }
LAB_1000f035:
  unaff_EBX = 0;
  _uStack00000020 = 0;
  if (_sStack00000028 != 0) {
    FUN_1000dc20("Fax3Decode2D");
    puVar10 = puStack00000024;
    while (((int)_sStack00000028 < (int)_sStack00000014 && (puStack0000002c < puVar10))) {
      puVar10 = puVar10 + -1;
      _sStack00000014 = _sStack00000014 - *puVar10;
    }
    if ((int)_sStack00000014 < (int)_sStack00000028) {
      if ((int)_sStack00000014 < 0) {
        _sStack00000014 = 0;
      }
      puStack00000024 = puVar10;
      if (((int)puVar10 - (int)puStack0000002c & 2U) != 0) {
        puStack00000024 = puVar10 + 1;
        *puVar10 = uStack00000020;
        _uStack00000020 = 0;
      }
      *puStack00000024 = ((short)_uStack00000020 - sStack00000014) + sStack00000028;
    }
    else {
joined_r0x1000f108:
      unaff_EBX = 0;
joined_r0x1000f108:
      puStack00000024 = puVar10;
      if ((int)_sStack00000014 <= (int)_sStack00000028) goto LAB_1000f315;
      puStack00000024 = puVar10 + 1;
      *puVar10 = sStack00000028 + uStack00000020;
      *puStack00000024 = 0;
    }
LAB_1000f310:
    puStack00000024 = puStack00000024 + 1;
  }
  goto LAB_1000f315;
switchD_1000ee12_caseD_8:
  *puVar10 = *(short *)(&DAT_1002510a + iVar1) + uStack00000020;
  _uStack00000020 = 0;
  puStack00000024 = puStack00000024 + 2;
  _sStack00000014 = _sStack00000014 + *(ushort *)(&DAT_1002510a + iVar1);
  puVar10 = puStack00000024;
  if ((int)_sStack00000028 <= (int)_sStack00000014) goto LAB_1000eea1;
  goto LAB_1000ed2a;
LAB_1000eea1:
  puStack00000024 = puVar10;
  if (_uStack00000020 != 0) {
    *puStack00000024 = uStack00000020;
    _uStack00000020 = 0;
    puStack00000024 = puStack00000024 + 1;
  }
  if (_sStack00000014 != _sStack00000028) {
    FUN_1000dc20("Fax3Decode2D");
    puVar10 = puStack00000024;
    while (((int)_sStack00000028 < (int)_sStack00000014 && (puStack0000002c < puVar10))) {
      puVar10 = puVar10 + -1;
      _sStack00000014 = _sStack00000014 - *puVar10;
    }
    if ((int)_sStack00000014 < (int)_sStack00000028) {
      if ((int)_sStack00000014 < 0) {
        _sStack00000014 = 0;
      }
      puStack00000024 = puVar10;
      if (((int)puVar10 - (int)puStack0000002c & 2U) != 0) {
        puStack00000024 = puVar10 + 1;
        *puVar10 = uStack00000020;
        _uStack00000020 = 0;
      }
      *puStack00000024 = ((short)_uStack00000020 - sStack00000014) + sStack00000028;
    }
    else {
joined_r0x1000ef71:
      puStack00000024 = puVar10;
      if ((int)_sStack00000014 <= (int)_sStack00000028) goto LAB_1000ef9f;
      puStack00000024 = puVar10 + 1;
      *puVar10 = sStack00000028 + uStack00000020;
      *puStack00000024 = 0;
    }
LAB_1000ef92:
    _uStack00000020 = 0;
    puStack00000024 = puStack00000024 + 1;
  }
LAB_1000ef9f:
  (**(code **)(in_stack_00000034 + 0x40))
            (in_stack_00000044,puStack0000002c,puStack00000024,_sStack00000028);
  *puStack00000024 = uStack00000020;
  uVar5 = *(undefined4 *)(in_stack_00000034 + 0x4c);
  *(undefined4 *)(in_stack_00000034 + 0x4c) = *(undefined4 *)(in_stack_00000034 + 0x48);
  *(undefined4 *)(in_stack_00000034 + 0x48) = uVar5;
  in_stack_00000044 = in_stack_00000044 + *(int *)(in_stack_00000034 + 4);
  in_stack_00000048 = in_stack_00000048 - *(int *)(in_stack_00000034 + 4);
  if (in_stack_00000048 != 0) {
    *(int *)(in_stack_00000040 + 0x11c) = *(int *)(in_stack_00000040 + 0x11c) + 1;
  }
  if (in_stack_00000048 < 1) {
    *(int *)(in_stack_00000034 + 0x38) = unaff_EBX;
    *(uint *)(in_stack_00000034 + 0x34) = _cStack00000010;
    *(int *)(in_stack_00000034 + 0x3c) = in_stack_00000038;
    iVar12 = *(int *)(in_stack_00000040 + 0x198);
    *(byte **)(in_stack_00000040 + 0x198) = unaff_ESI;
    *(int *)(in_stack_00000040 + 0x19c) =
         *(int *)(in_stack_00000040 + 0x19c) + (iVar12 - (int)unaff_ESI);
    return 1;
  }
  goto code_r0x1000e385;
}


