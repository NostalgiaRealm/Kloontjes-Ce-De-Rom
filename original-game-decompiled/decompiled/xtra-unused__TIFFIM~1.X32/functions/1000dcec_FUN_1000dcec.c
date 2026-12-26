
/* ==== FUN_1000dcec @ 1000dcec ==== 
 * signature: undefined4 __stdcall FUN_1000dcec(void)
 * body: 1000dcec-1000e2f4
 */

undefined4 FUN_1000dcec(void)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int unaff_EBX;
  int iVar7;
  int iVar8;
  byte *unaff_ESI;
  byte *pbVar9;
  int unaff_EDI;
  char cStack00000010;
  byte *in_stack_00000014;
  ushort uStack00000018;
  ushort *puStack0000001c;
  ushort uStack00000020;
  ushort *in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  
code_r0x1000dcec:
  iVar8 = 0;
  _uStack00000018 = 0;
  puStack0000001c = in_stack_00000024;
  iVar7 = unaff_EBX;
  pbVar9 = unaff_ESI;
  if (in_stack_0000002c == 0) {
    while( true ) {
      unaff_EBX = iVar7;
      unaff_ESI = pbVar9;
      if (iVar7 < 0xb) {
        if (pbVar9 < in_stack_00000014) {
          unaff_ESI = pbVar9 + 1;
          unaff_EBX = iVar7 + 8;
          _cStack00000010 =
               _cStack00000010 | (uint)*(byte *)((uint)*pbVar9 + unaff_EDI) << ((byte)iVar7 & 0x1f);
          if (unaff_EBX < 0xb) {
            if (unaff_ESI < in_stack_00000014) {
              bVar5 = (byte)unaff_EBX;
              bVar6 = *unaff_ESI;
              unaff_ESI = pbVar9 + 2;
              unaff_EBX = iVar7 + 0x10;
              _cStack00000010 =
                   _cStack00000010 | (uint)*(byte *)((uint)bVar6 + unaff_EDI) << (bVar5 & 0x1f);
            }
            else {
              unaff_EBX = 0xb;
            }
          }
        }
        else {
          if (iVar7 == 0) goto LAB_1000e111;
          unaff_EBX = 0xb;
        }
      }
      if ((_cStack00000010 & 0x7ff) == 0) break;
      _cStack00000010 = _cStack00000010 >> 0xb;
      iVar7 = unaff_EBX + -0xb;
      pbVar9 = unaff_ESI;
    }
  }
  while( true ) {
    if (unaff_EBX < 8) {
      if (unaff_ESI < in_stack_00000014) {
        bVar5 = (byte)unaff_EBX;
        bVar6 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        unaff_EBX = unaff_EBX + 8;
        _cStack00000010 =
             _cStack00000010 | (uint)*(byte *)((uint)bVar6 + unaff_EDI) << (bVar5 & 0x1f);
      }
      else {
        pbVar9 = unaff_ESI;
        if (unaff_EBX == 0) goto LAB_1000e111;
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
  in_stack_0000002c = 0;
  unaff_EBX = unaff_EBX + -1;
LAB_1000ddd7:
  do {
    iVar7 = unaff_EBX;
    pbVar9 = unaff_ESI;
    if (unaff_EBX < 0xc) {
      if (unaff_ESI < in_stack_00000014) {
        pbVar9 = unaff_ESI + 1;
        iVar7 = unaff_EBX + 8;
        _cStack00000010 =
             _cStack00000010 |
             (uint)*(byte *)((uint)*unaff_ESI + unaff_EDI) << ((byte)unaff_EBX & 0x1f);
        if (iVar7 < 0xc) {
          if (pbVar9 < in_stack_00000014) {
            bVar6 = (byte)iVar7;
            iVar7 = unaff_EBX + 0x10;
            _cStack00000010 =
                 _cStack00000010 | (uint)*(byte *)((uint)*pbVar9 + unaff_EDI) << (bVar6 & 0x1f);
            pbVar9 = unaff_ESI + 2;
          }
          else {
            iVar7 = 0xc;
          }
        }
        goto LAB_1000de33;
      }
      puVar2 = puStack0000001c;
      if (unaff_EBX != 0) {
        iVar7 = 0xc;
        goto LAB_1000de33;
      }
LAB_1000e1b2:
      puStack0000001c = puVar2;
      FUN_1000dc60("Fax3Decode1D");
      if (_uStack00000018 != 0) {
        *puStack0000001c = uStack00000018;
        _uStack00000018 = 0;
        puStack0000001c = puStack0000001c + 1;
      }
      if (_uStack00000020 != iVar8) {
        FUN_1000dc20("Fax3Decode1D");
        puVar2 = puStack0000001c;
        while ((_uStack00000020 < iVar8 && (in_stack_00000024 < puVar2))) {
          puVar2 = puVar2 + -1;
          iVar8 = iVar8 - (uint)*puVar2;
        }
        puStack0000001c = puVar2;
        if (_uStack00000020 <= iVar8) {
          if (iVar8 <= _uStack00000020) goto LAB_1000e29d;
          uVar3 = uStack00000020 + uStack00000018;
          goto LAB_1000e283;
        }
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        if (((int)puVar2 - (int)in_stack_00000024 & 2U) != 0) {
          puStack0000001c = puVar2 + 1;
          *puVar2 = uStack00000018;
          _uStack00000018 = 0;
        }
        *puStack0000001c = ((short)_uStack00000018 - (short)iVar8) + uStack00000020;
        goto LAB_1000e298;
      }
      goto LAB_1000e29d;
    }
LAB_1000de33:
    unaff_ESI = pbVar9;
    uVar4 = _cStack00000010 & 0xfff;
    iVar1 = uVar4 * 4;
    _cStack00000010 = _cStack00000010 >> ((&DAT_10021109)[uVar4 * 4] & 0x1f);
    unaff_EBX = iVar7 - (uint)(byte)(&DAT_10021109)[uVar4 * 4];
    puVar2 = puStack0000001c;
    switch((&DAT_10021108)[iVar1]) {
    case 7:
      *puStack0000001c = *(short *)(&DAT_1002110a + iVar1) + uStack00000018;
      _uStack00000018 = 0;
      puVar2 = puStack0000001c + 1;
      iVar8 = iVar8 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
      pbVar9 = unaff_ESI;
      if (iVar8 < _uStack00000020) {
        do {
          iVar7 = unaff_EBX;
          unaff_ESI = pbVar9;
          if (unaff_EBX < 0xd) {
            if (pbVar9 < in_stack_00000014) {
              unaff_ESI = pbVar9 + 1;
              iVar7 = unaff_EBX + 8;
              _cStack00000010 =
                   _cStack00000010 |
                   (uint)*(byte *)((uint)*pbVar9 + unaff_EDI) << ((byte)unaff_EBX & 0x1f);
              if (iVar7 < 0xd) {
                if (unaff_ESI < in_stack_00000014) {
                  bVar5 = (byte)iVar7;
                  bVar6 = *unaff_ESI;
                  unaff_ESI = pbVar9 + 2;
                  iVar7 = unaff_EBX + 0x10;
                  _cStack00000010 =
                       _cStack00000010 | (uint)*(byte *)((uint)bVar6 + unaff_EDI) << (bVar5 & 0x1f);
                }
                else {
                  iVar7 = 0xd;
                }
              }
            }
            else {
              if (unaff_EBX == 0) goto LAB_1000e1b2;
              iVar7 = 0xd;
            }
          }
          uVar4 = _cStack00000010 & 0x1fff;
          iVar1 = uVar4 * 4;
          _cStack00000010 = _cStack00000010 >> ((&DAT_10025109)[uVar4 * 4] & 0x1f);
          unaff_EBX = iVar7 - (uint)(byte)(&DAT_10025109)[uVar4 * 4];
          switch((&DAT_10025108)[iVar1]) {
          case 8:
            goto switchD_1000df3a_caseD_8;
          default:
            puStack0000001c = puVar2;
            FUN_1000dbc0("Fax3Decode1D");
            puVar2 = puStack0000001c;
            goto LAB_1000dfbb;
          case 10:
          case 0xb:
            iVar8 = iVar8 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
            _uStack00000018 = _uStack00000018 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
            pbVar9 = unaff_ESI;
            break;
          case 0xc:
            goto switchD_1000de64_caseD_c;
          }
        } while( true );
      }
      goto LAB_1000dfbb;
    default:
      FUN_1000dbc0("Fax3Decode1D");
      puVar2 = puStack0000001c;
      goto LAB_1000dfbb;
    case 9:
    case 0xb:
      iVar8 = iVar8 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
      _uStack00000018 = _uStack00000018 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
      break;
    case 0xc:
switchD_1000de64_caseD_c:
      puStack0000001c = puVar2;
      in_stack_0000002c = 1;
      puVar2 = puStack0000001c;
      goto LAB_1000dfbb;
    }
  } while( true );
LAB_1000e111:
  if (_uStack00000020 == 0) goto LAB_1000e29d;
  FUN_1000dc20("Fax3Decode1D");
  if (_uStack00000020 < 0) goto LAB_1000e13c;
  goto LAB_1000e15c;
switchD_1000df3a_caseD_8:
  *puVar2 = *(short *)(&DAT_1002510a + iVar1) + uStack00000018;
  _uStack00000018 = 0;
  puStack0000001c = puStack0000001c + 2;
  iVar8 = iVar8 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
  puVar2 = puStack0000001c;
  if (_uStack00000020 <= iVar8) goto LAB_1000dfbb;
  goto LAB_1000ddd7;
LAB_1000dfbb:
  puStack0000001c = puVar2;
  if (_uStack00000018 != 0) {
    *puStack0000001c = uStack00000018;
    _uStack00000018 = 0;
    puStack0000001c = puStack0000001c + 1;
  }
  if (_uStack00000020 != iVar8) {
    FUN_1000dc20("Fax3Decode1D");
    puVar2 = puStack0000001c;
    while ((_uStack00000020 < iVar8 && (in_stack_00000024 < puVar2))) {
      puVar2 = puVar2 + -1;
      iVar8 = iVar8 - (uint)*puVar2;
    }
    puStack0000001c = puVar2;
    if (iVar8 < _uStack00000020) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      if (((int)puVar2 - (int)in_stack_00000024 & 2U) != 0) {
        puStack0000001c = puVar2 + 1;
        *puVar2 = uStack00000018;
        _uStack00000018 = 0;
      }
      *puStack0000001c = ((short)_uStack00000018 - (short)iVar8) + uStack00000020;
    }
    else {
      if (iVar8 <= _uStack00000020) goto LAB_1000e093;
      puStack0000001c = puVar2 + 1;
      *puVar2 = uStack00000020 + uStack00000018;
      *puStack0000001c = 0;
    }
    puStack0000001c = puStack0000001c + 1;
  }
LAB_1000e093:
  (**(code **)(in_stack_00000028 + 0x40))
            (in_stack_00000038,in_stack_00000024,puStack0000001c,_uStack00000020);
  in_stack_00000038 = in_stack_00000038 + *(int *)(in_stack_00000028 + 4);
  in_stack_0000003c = in_stack_0000003c - *(int *)(in_stack_00000028 + 4);
  if (in_stack_0000003c != 0) {
    *(int *)(in_stack_00000034 + 0x11c) = *(int *)(in_stack_00000034 + 0x11c) + 1;
  }
  if (in_stack_0000003c < 1) {
    *(int *)(in_stack_00000028 + 0x38) = unaff_EBX;
    *(uint *)(in_stack_00000028 + 0x34) = _cStack00000010;
    *(int *)(in_stack_00000028 + 0x3c) = in_stack_0000002c;
    iVar8 = *(int *)(in_stack_00000034 + 0x198);
    *(byte **)(in_stack_00000034 + 0x198) = unaff_ESI;
    *(int *)(in_stack_00000034 + 0x19c) =
         *(int *)(in_stack_00000034 + 0x19c) + (iVar8 - (int)unaff_ESI);
    return 1;
  }
  goto code_r0x1000dcec;
  while( true ) {
    puStack0000001c = puStack0000001c + -1;
    iVar8 = iVar8 - (uint)*puStack0000001c;
    if (iVar8 <= _uStack00000020) break;
LAB_1000e13c:
    if (puStack0000001c <= in_stack_00000024) break;
  }
LAB_1000e15c:
  if (iVar8 < _uStack00000020) {
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    if (((int)puStack0000001c - (int)in_stack_00000024 & 2U) != 0) {
      _uStack00000018 = 0;
      *puStack0000001c = 0;
      puStack0000001c = puStack0000001c + 1;
    }
    *puStack0000001c = ((short)_uStack00000018 - (short)iVar8) + uStack00000020;
  }
  else {
    uVar3 = uStack00000020;
    if (iVar8 <= _uStack00000020) goto LAB_1000e29d;
LAB_1000e283:
    *puStack0000001c = uVar3;
    puStack0000001c[1] = 0;
    puStack0000001c = puStack0000001c + 1;
  }
LAB_1000e298:
  puStack0000001c = puStack0000001c + 1;
LAB_1000e29d:
  (**(code **)(in_stack_00000028 + 0x40))
            (in_stack_00000038,in_stack_00000024,puStack0000001c,_uStack00000020);
  *(undefined4 *)(in_stack_00000028 + 0x38) = 0;
  *(uint *)(in_stack_00000028 + 0x34) = _cStack00000010;
  *(int *)(in_stack_00000028 + 0x3c) = in_stack_0000002c;
  iVar8 = *(int *)(in_stack_00000034 + 0x198);
  *(byte **)(in_stack_00000034 + 0x198) = pbVar9;
  *(int *)(in_stack_00000034 + 0x19c) = *(int *)(in_stack_00000034 + 0x19c) + (iVar8 - (int)pbVar9);
  return 0xffffffff;
}


