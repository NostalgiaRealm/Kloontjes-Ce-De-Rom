
/* ==== FUN_1001172e @ 1001172e ==== 
 * signature: undefined4 __stdcall FUN_1001172e(void)
 * body: 1001172e-10011c37
 */

undefined4 FUN_1001172e(void)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint unaff_EBX;
  uint uVar6;
  uint unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar7;
  int unaff_EDI;
  byte *in_stack_00000010;
  short sStack00000014;
  ushort uStack00000018;
  ushort *puStack0000001c;
  short sStack00000020;
  ushort *in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_0000002c;
  byte in_stack_00000030;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  
code_r0x1001172e:
  _sStack00000014 = 0;
  _uStack00000018 = 0;
  puStack0000001c = in_stack_00000024;
LAB_10011740:
  do {
    uVar6 = unaff_EBX;
    pbVar7 = unaff_ESI;
    if ((int)unaff_EBX < 0xc) {
      if (unaff_ESI < in_stack_00000010) {
        pbVar7 = unaff_ESI + 1;
        uVar6 = unaff_EBX + 8;
        unaff_EBP = unaff_EBP |
                    (uint)*(byte *)((uint)*unaff_ESI + unaff_EDI) << ((byte)unaff_EBX & 0x1f);
        if ((int)uVar6 < 0xc) {
          if (pbVar7 < in_stack_00000010) {
            bVar4 = (byte)uVar6;
            uVar6 = unaff_EBX + 0x10;
            unaff_EBP = unaff_EBP | (uint)*(byte *)((uint)*pbVar7 + unaff_EDI) << (bVar4 & 0x1f);
            pbVar7 = unaff_ESI + 2;
          }
          else {
            uVar6 = 0xc;
          }
        }
      }
      else {
        puVar1 = puStack0000001c;
        if (unaff_EBX == 0) {
LAB_10011ad7:
          puStack0000001c = puVar1;
          FUN_1000dc60("Fax3DecodeRLE");
          if (_uStack00000018 != 0) {
            *puStack0000001c = uStack00000018;
            _uStack00000018 = 0;
            puStack0000001c = puStack0000001c + 1;
          }
          if (_sStack00000020 != _sStack00000014) {
            FUN_1000dc20("Fax3DecodeRLE");
            puVar1 = puStack0000001c;
            while ((_sStack00000020 < _sStack00000014 && (in_stack_00000024 < puVar1))) {
              puVar1 = puVar1 + -1;
              _sStack00000014 = _sStack00000014 - (uint)*puVar1;
            }
            puStack0000001c = puVar1;
            if (_sStack00000014 < _sStack00000020) {
              if (_sStack00000014 < 0) {
                _sStack00000014 = 0;
              }
              if (((int)puVar1 - (int)in_stack_00000024 & 2U) != 0) {
                puStack0000001c = puVar1 + 1;
                *puVar1 = uStack00000018;
                _uStack00000018 = 0;
              }
              *puStack0000001c = ((short)_uStack00000018 - sStack00000014) + sStack00000020;
            }
            else {
              if (_sStack00000014 <= _sStack00000020) goto LAB_10011be4;
              puStack0000001c = puVar1 + 1;
              *puVar1 = sStack00000020 + uStack00000018;
              *puStack0000001c = 0;
            }
            puStack0000001c = puStack0000001c + 1;
          }
LAB_10011be4:
          (**(code **)(in_stack_00000028 + 0x40))
                    (in_stack_0000003c,in_stack_00000024,puStack0000001c,_sStack00000020);
          *(undefined4 *)(in_stack_00000028 + 0x38) = 0;
          *(uint *)(in_stack_00000028 + 0x34) = unaff_EBP;
          *(undefined4 *)(in_stack_00000028 + 0x3c) = in_stack_0000002c;
          iVar3 = *(int *)(in_stack_00000038 + 0x198);
          *(byte **)(in_stack_00000038 + 0x198) = pbVar7;
          *(int *)(in_stack_00000038 + 0x19c) =
               *(int *)(in_stack_00000038 + 0x19c) + (iVar3 - (int)pbVar7);
          return 0xffffffff;
        }
        uVar6 = 0xc;
      }
    }
    unaff_ESI = pbVar7;
    uVar2 = unaff_EBP & 0xfff;
    iVar3 = uVar2 * 4;
    unaff_EBP = unaff_EBP >> ((&DAT_10021109)[uVar2 * 4] & 0x1f);
    unaff_EBX = uVar6 - (byte)(&DAT_10021109)[uVar2 * 4];
    puVar1 = puStack0000001c;
    switch((&DAT_10021108)[iVar3]) {
    case 7:
      *puStack0000001c = *(short *)(&DAT_1002110a + iVar3) + uStack00000018;
      _uStack00000018 = 0;
      puVar1 = puStack0000001c + 1;
      _sStack00000014 = _sStack00000014 + (uint)*(ushort *)(&DAT_1002110a + iVar3);
      pbVar7 = unaff_ESI;
      if (_sStack00000014 < _sStack00000020) {
        do {
          uVar6 = unaff_EBX;
          unaff_ESI = pbVar7;
          if ((int)unaff_EBX < 0xd) {
            if (pbVar7 < in_stack_00000010) {
              unaff_ESI = pbVar7 + 1;
              uVar6 = unaff_EBX + 8;
              unaff_EBP = unaff_EBP |
                          (uint)*(byte *)((uint)*pbVar7 + unaff_EDI) << ((byte)unaff_EBX & 0x1f);
              if ((int)uVar6 < 0xd) {
                if (unaff_ESI < in_stack_00000010) {
                  bVar5 = (byte)uVar6;
                  bVar4 = *unaff_ESI;
                  unaff_ESI = pbVar7 + 2;
                  uVar6 = unaff_EBX + 0x10;
                  unaff_EBP = unaff_EBP | (uint)*(byte *)((uint)bVar4 + unaff_EDI) << (bVar5 & 0x1f)
                  ;
                }
                else {
                  uVar6 = 0xd;
                }
              }
            }
            else {
              if (unaff_EBX == 0) goto LAB_10011ad7;
              uVar6 = 0xd;
            }
          }
          uVar2 = unaff_EBP & 0x1fff;
          iVar3 = uVar2 * 4;
          unaff_EBP = unaff_EBP >> ((&DAT_10025109)[uVar2 * 4] & 0x1f);
          unaff_EBX = uVar6 - (byte)(&DAT_10025109)[uVar2 * 4];
          switch((&DAT_10025108)[iVar3]) {
          case 8:
            goto switchD_1001189b_caseD_8;
          default:
            puStack0000001c = puVar1;
            FUN_1000dbc0("Fax3DecodeRLE");
            puVar1 = puStack0000001c;
            goto LAB_1001192c;
          case 10:
          case 0xb:
            _sStack00000014 = _sStack00000014 + (uint)*(ushort *)(&DAT_1002510a + iVar3);
            _uStack00000018 = _uStack00000018 + (uint)*(ushort *)(&DAT_1002510a + iVar3);
            pbVar7 = unaff_ESI;
            break;
          case 0xc:
            goto switchD_100117c5_caseD_c;
          }
        } while( true );
      }
      goto LAB_1001192c;
    default:
      FUN_1000dbc0("Fax3DecodeRLE");
      puVar1 = puStack0000001c;
      goto LAB_1001192c;
    case 9:
    case 0xb:
      _sStack00000014 = _sStack00000014 + (uint)*(ushort *)(&DAT_1002110a + iVar3);
      _uStack00000018 = _uStack00000018 + (uint)*(ushort *)(&DAT_1002110a + iVar3);
      break;
    case 0xc:
switchD_100117c5_caseD_c:
      puStack0000001c = puVar1;
      in_stack_0000002c = 1;
      puVar1 = puStack0000001c;
      goto LAB_1001192c;
    }
  } while( true );
switchD_1001189b_caseD_8:
  *puVar1 = *(short *)(&DAT_1002510a + iVar3) + uStack00000018;
  _uStack00000018 = 0;
  puStack0000001c = puStack0000001c + 2;
  _sStack00000014 = _sStack00000014 + (uint)*(ushort *)(&DAT_1002510a + iVar3);
  puVar1 = puStack0000001c;
  if (_sStack00000020 <= _sStack00000014) goto LAB_1001192c;
  goto LAB_10011740;
LAB_1001192c:
  puStack0000001c = puVar1;
  if (_uStack00000018 != 0) {
    *puStack0000001c = uStack00000018;
    _uStack00000018 = 0;
    puStack0000001c = puStack0000001c + 1;
  }
  if (_sStack00000020 != _sStack00000014) {
    FUN_1000dc20("Fax3DecodeRLE");
    puVar1 = puStack0000001c;
    while ((_sStack00000020 < _sStack00000014 && (in_stack_00000024 < puVar1))) {
      puVar1 = puVar1 + -1;
      _sStack00000014 = _sStack00000014 - (uint)*puVar1;
    }
    puStack0000001c = puVar1;
    if (_sStack00000014 < _sStack00000020) {
      if (_sStack00000014 < 0) {
        _sStack00000014 = 0;
      }
      if (((int)puVar1 - (int)in_stack_00000024 & 2U) != 0) {
        puStack0000001c = puVar1 + 1;
        *puVar1 = uStack00000018;
        _uStack00000018 = 0;
      }
      *puStack0000001c = ((short)_uStack00000018 - sStack00000014) + sStack00000020;
    }
    else {
      if (_sStack00000014 <= _sStack00000020) goto LAB_10011a26;
      puStack0000001c = puVar1 + 1;
      *puVar1 = sStack00000020 + uStack00000018;
      *puStack0000001c = 0;
    }
    puStack0000001c = puStack0000001c + 1;
  }
LAB_10011a26:
  (**(code **)(in_stack_00000028 + 0x40))
            (in_stack_0000003c,in_stack_00000024,puStack0000001c,_sStack00000020);
  if ((in_stack_00000030 & 4) == 0) {
    if ((in_stack_00000030 & 8) != 0) {
      iVar3 = unaff_EBX - (unaff_EBX & 0xfffffff0);
      unaff_EBP = unaff_EBP >> ((byte)iVar3 & 0x1f);
      unaff_EBX = unaff_EBX - iVar3;
      if ((unaff_EBX == 0) && (((uint)unaff_ESI & 1) != 0)) {
        unaff_ESI = unaff_ESI + 1;
      }
    }
  }
  else {
    iVar3 = unaff_EBX - (unaff_EBX & 0xfffffff8);
    unaff_EBP = unaff_EBP >> ((byte)iVar3 & 0x1f);
    unaff_EBX = unaff_EBX - iVar3;
  }
  in_stack_0000003c = in_stack_0000003c + *(int *)(in_stack_00000028 + 4);
  in_stack_00000040 = in_stack_00000040 - *(int *)(in_stack_00000028 + 4);
  if (in_stack_00000040 != 0) {
    *(int *)(in_stack_00000038 + 0x11c) = *(int *)(in_stack_00000038 + 0x11c) + 1;
  }
  if (in_stack_00000040 < 1) {
    *(uint *)(in_stack_00000028 + 0x38) = unaff_EBX;
    *(uint *)(in_stack_00000028 + 0x34) = unaff_EBP;
    *(undefined4 *)(in_stack_00000028 + 0x3c) = in_stack_0000002c;
    iVar3 = *(int *)(in_stack_00000038 + 0x198);
    *(byte **)(in_stack_00000038 + 0x198) = unaff_ESI;
    *(int *)(in_stack_00000038 + 0x19c) =
         *(int *)(in_stack_00000038 + 0x19c) + (iVar3 - (int)unaff_ESI);
    return 1;
  }
  goto code_r0x1001172e;
}


