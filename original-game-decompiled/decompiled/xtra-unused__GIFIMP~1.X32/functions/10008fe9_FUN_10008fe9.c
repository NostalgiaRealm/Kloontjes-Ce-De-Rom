
/* ==== FUN_10008fe9 @ 10008fe9 ==== 
 * signature: int __fastcall FUN_10008fe9(byte * param_1, char param_2)
 * body: 10008fe9-10008feb
 */

/* WARNING: Instruction at (ram,0x10008f74) overlaps instruction at (ram,0x10008f73)
    */

int __fastcall FUN_10008fe9(byte *param_1,char param_2)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  char *in_EAX;
  int iVar8;
  byte bVar9;
  uint unaff_EBX;
  FILE *unaff_EBP;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  wchar_t *pwVar14;
  bool in_CF;
  bool in_ZF;
  char in_stack_00000011;
  bool bStack00000013;
  char cStack00000014;
  char cStack00000015;
  byte bStack00000016;
  char cStack00000017;
  wchar_t in_stack_00000018;
  byte in_stack_0000001a;
  undefined1 in_stack_0000001b;
  int in_stack_0000001c;
  uint in_stack_00000020;
  char cStack00000024;
  undefined3 uStack00000025;
  char *in_stack_00000028;
  wchar_t *in_stack_0000002c;
  uint uStack00000030;
  int iStack00000034;
  byte bStack00000038;
  undefined3 uStack00000039;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  int in_stack_00000048;
  undefined4 *in_stack_0000004c;
  undefined1 in_stack_0000005b;
  char in_stack_00000070;
  byte *in_stack_000001d8;
  undefined4 *in_stack_000001dc;
  FILE *pFVar15;
  
  if (!in_CF && !in_ZF) {
    *in_EAX = *in_EAX + param_2;
    pcVar1 = (code *)swi(3);
    iVar8 = (*pcVar1)();
    return iVar8;
  }
  *(int *)(unaff_EBX + 0x1d8248c) = *(int *)(unaff_EBX + 0x1d8248c) + -1;
  *in_EAX = *in_EAX + (char)in_EAX;
  while ((*param_1 == 0x25 && (param_1[1] == 0x6e))) {
    do {
      bVar9 = *in_stack_000001d8;
      if (bVar9 == 0) goto LAB_10008fa8;
      if ((int)DAT_1000fa40 < 2) {
        uVar7 = *(ushort *)(PTR_DAT_1000fa50 + (uint)bVar9 * 2) & 8;
      }
      else {
        uVar7 = __isctype((uint)bVar9,8);
      }
      if (uVar7 != 0) {
        in_stack_0000001c = in_stack_0000001c + -1;
        pFVar15 = unaff_EBP;
        uVar7 = __whiteout(&stack0x0000001c,unaff_EBP);
        __un_inc(uVar7,pFVar15);
        do {
          in_stack_000001d8 = in_stack_000001d8 + 1;
          iVar8 = _isspace((uint)*in_stack_000001d8);
        } while (iVar8 != 0);
      }
      pbVar5 = in_stack_000001d8;
      if (*in_stack_000001d8 != 0x25) {
        in_stack_000001d8 = in_stack_000001d8 + 1;
        in_stack_0000001c = in_stack_0000001c + 1;
        unaff_EBX = __inc(unaff_EBP);
        pbVar6 = in_stack_000001d8;
        if (*pbVar5 != unaff_EBX) goto LAB_10008f9a;
        if ((PTR_DAT_1000fa50[(unaff_EBX & 0xff) * 2 + 1] & 0x80) != 0) {
          in_stack_000001d8 = in_stack_000001d8 + 1;
          in_stack_0000001c = in_stack_0000001c + 1;
          uVar7 = __inc(unaff_EBP);
          if (*pbVar6 != uVar7) {
            in_stack_0000001c = in_stack_0000001c + -1;
            __un_inc(uVar7,unaff_EBP);
            goto LAB_10008f9a;
          }
          in_stack_0000001c = in_stack_0000001c + -1;
        }
        goto LAB_10008f6b;
      }
      iVar8 = 0;
      iVar10 = 0;
      in_stack_00000040 = 0;
      in_stack_0000003c = 0;
      bStack00000016 = 0;
      _bStack00000038 = _bStack00000038 & 0xffffff00;
      bVar3 = false;
      cStack00000015 = '\0';
      cStack00000017 = '\0';
      _cStack00000024 = _cStack00000024 & 0xffffff00;
      cStack00000014 = '\x01';
      in_stack_00000028 = (char *)0x0;
      do {
        in_stack_000001d8 = in_stack_000001d8 + 1;
        in_stack_00000020 = (uint)*in_stack_000001d8;
        if ((int)DAT_1000fa40 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1000fa50 + in_stack_00000020 * 2) & 4;
        }
        else {
          uVar7 = __isctype(in_stack_00000020,4);
        }
        puVar13 = in_stack_000001dc;
        if (uVar7 == 0) {
          switch(in_stack_00000020) {
          case 0x2a:
            cStack00000015 = cStack00000015 + '\x01';
            break;
          default:
switchD_1000856f_caseD_2b:
            cStack00000017 = cStack00000017 + '\x01';
            break;
          case 0x46:
          case 0x4e:
            break;
          case 0x49:
            if ((in_stack_000001d8[1] != 0x36) || (in_stack_000001d8[2] != 0x34))
            goto switchD_1000856f_caseD_2b;
            in_stack_000001d8 = in_stack_000001d8 + 2;
            in_stack_00000028 = in_stack_00000028 + 1;
            _uStack00000030 = 0;
            break;
          case 0x4c:
            cStack00000014 = cStack00000014 + '\x01';
            break;
          case 0x68:
            cStack00000014 = cStack00000014 + -1;
            _cStack00000024 = CONCAT31(uStack00000025,cStack00000024 + -1);
            break;
          case 0x6c:
            cStack00000014 = cStack00000014 + '\x01';
          case 0x77:
            _cStack00000024 = CONCAT31(uStack00000025,cStack00000024 + '\x01');
          }
        }
        else {
          in_stack_0000003c = in_stack_0000003c + 1;
          iVar10 = (in_stack_00000020 - 0x30) + iVar10 * 10;
        }
      } while (cStack00000017 == '\0');
      if (cStack00000015 == '\0') {
        in_stack_000001dc = in_stack_000001dc + 1;
        in_stack_0000004c = puVar13;
        in_stack_0000002c = (wchar_t *)*puVar13;
      }
      bVar4 = false;
      if (cStack00000024 == '\0') {
        if ((*in_stack_000001d8 == 0x53) || (*in_stack_000001d8 == 0x43)) {
          _cStack00000024 = CONCAT31(uStack00000025,1);
        }
        else {
          _cStack00000024 = CONCAT31(uStack00000025,0xff);
        }
      }
      in_stack_00000020 = *in_stack_000001d8 | 0x20;
      if (in_stack_00000020 != 0x6e) {
        if ((in_stack_00000020 == 99) || (in_stack_00000020 == 0x7b)) {
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
        }
        else {
          unaff_EBX = __whiteout(&stack0x0000001c,unaff_EBP);
        }
      }
      pbVar5 = in_stack_000001d8;
      pwVar14 = in_stack_0000002c;
      if ((in_stack_0000003c != 0) && (iVar10 == 0)) {
LAB_10008f9a:
        in_stack_0000001c = in_stack_0000001c + -1;
        __un_inc(unaff_EBX,unaff_EBP);
        goto LAB_10008fa8;
      }
      switch(in_stack_00000020) {
      case 99:
        if (in_stack_0000003c == 0) {
          iVar10 = iVar10 + 1;
          in_stack_0000003c = 1;
        }
        in_stack_00000028 = &DAT_1000fa00;
        goto LAB_1000893c;
      case 100:
      case 0x6f:
      case 0x75:
        goto switchD_1000868a_caseD_64;
      case 0x65:
      case 0x66:
      case 0x67:
        pcVar11 = &stack0x00000070;
        if (unaff_EBX == 0x2d) {
          in_stack_00000070 = '-';
          pcVar11 = &stack0x00000071;
LAB_10008701:
          iVar10 = iVar10 + -1;
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
        }
        else if (unaff_EBX == 0x2b) goto LAB_10008701;
        if ((in_stack_0000003c == 0) || (0x15d < iVar10)) {
          iVar10 = 0x15d;
        }
        while( true ) {
          if ((int)DAT_1000fa40 < 2) {
            uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
          }
          else {
            uVar7 = __isctype(unaff_EBX,4);
          }
          iVar8 = iVar10;
          if ((uVar7 == 0) || (iVar8 = iVar10 + -1, iVar10 == 0)) break;
          *pcVar11 = (char)unaff_EBX;
          pcVar11 = pcVar11 + 1;
          in_stack_00000040 = in_stack_00000040 + 1;
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          iVar10 = iVar8;
        }
        iVar10 = iVar8;
        if ((DAT_1000fa44 == (char)unaff_EBX) && (iVar10 = iVar8 + -1, iVar8 != 0)) {
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          *pcVar11 = DAT_1000fa44;
          iVar8 = iVar8 + -1;
          while( true ) {
            pcVar11 = pcVar11 + 1;
            if ((int)DAT_1000fa40 < 2) {
              uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
            }
            else {
              uVar7 = __isctype(unaff_EBX,4);
            }
            iVar10 = iVar8;
            if ((uVar7 == 0) || (iVar10 = iVar8 + -1, iVar8 == 0)) break;
            *pcVar11 = (char)unaff_EBX;
            in_stack_00000040 = in_stack_00000040 + 1;
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
            iVar8 = iVar10;
          }
        }
        pcVar12 = pcVar11;
        if ((in_stack_00000040 != 0) &&
           (((unaff_EBX == 0x65 || (unaff_EBX == 0x45)) && (iVar8 = iVar10 + -1, iVar10 != 0)))) {
          *pcVar11 = 'e';
          pcVar12 = pcVar11 + 1;
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          if (unaff_EBX == 0x2d) {
            *pcVar12 = '-';
            pcVar12 = pcVar11 + 2;
LAB_1000881b:
            iVar10 = iVar10 + -2;
            if (iVar8 != 0) goto LAB_10008825;
          }
          else if (unaff_EBX == 0x2b) goto LAB_1000881b;
          while( true ) {
            if ((int)DAT_1000fa40 < 2) {
              uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
            }
            else {
              uVar7 = __isctype(unaff_EBX,4);
            }
            if ((uVar7 == 0) || (iVar10 = iVar8 + -1, iVar8 == 0)) break;
            *pcVar12 = (char)unaff_EBX;
            pcVar12 = pcVar12 + 1;
            in_stack_00000040 = in_stack_00000040 + 1;
LAB_10008825:
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
            iVar8 = iVar10;
          }
        }
        in_stack_0000001c = in_stack_0000001c + -1;
        __un_inc(unaff_EBX,unaff_EBP);
        if (in_stack_00000040 == 0) goto LAB_10008fa8;
        if (cStack00000015 == '\0') {
          in_stack_00000048 = in_stack_00000048 + 1;
          *pcVar12 = '\0';
          (*(code *)PTR___fptrap_1000f9c8)(cStack00000014 + -1,in_stack_0000002c,&stack0x00000070);
        }
        break;
      default:
        if (*in_stack_000001d8 != unaff_EBX) goto LAB_10008f9a;
        in_stack_00000011 = in_stack_00000011 + -1;
        if (cStack00000015 == '\0') {
          in_stack_000001dc = in_stack_0000004c;
        }
        break;
      case 0x69:
        in_stack_00000020 = 100;
      case 0x78:
        if (unaff_EBX == 0x2d) {
          bVar3 = true;
LAB_10008b86:
          iVar10 = iVar10 + -1;
          if ((iVar10 == 0) && (in_stack_0000003c != 0)) {
            bVar4 = true;
          }
          else {
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
          }
        }
        else if (unaff_EBX == 0x2b) goto LAB_10008b86;
        if (unaff_EBX == 0x30) {
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          if (((char)unaff_EBX == 'x') || ((char)unaff_EBX == 'X')) {
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
            in_stack_00000020 = 0x78;
          }
          else {
            in_stack_00000040 = 1;
            if (in_stack_00000020 == 0x78) {
              in_stack_0000001c = in_stack_0000001c + -1;
              __un_inc(unaff_EBX,unaff_EBP);
              unaff_EBX = 0x30;
            }
            else {
              in_stack_00000020 = 0x6f;
            }
          }
        }
        goto LAB_10008c09;
      case 0x6e:
        iVar8 = in_stack_0000001c;
        if (cStack00000015 != '\0') break;
        goto LAB_10008ed6;
      case 0x70:
        cStack00000014 = '\x01';
switchD_1000868a_caseD_64:
        if (unaff_EBX == 0x2d) {
          bVar3 = true;
LAB_10008b59:
          iVar10 = iVar10 + -1;
          if ((iVar10 == 0) && (in_stack_0000003c != 0)) {
            bVar4 = true;
          }
          else {
            in_stack_0000001c = in_stack_0000001c + 1;
            unaff_EBX = __inc(unaff_EBP);
          }
        }
        else if (unaff_EBX == 0x2b) goto LAB_10008b59;
LAB_10008c09:
        if ((byte *)in_stack_00000028 == (byte *)0x0) {
          while (!bVar4) {
            if ((in_stack_00000020 == 0x78) || (in_stack_00000020 == 0x70)) {
              if ((int)DAT_1000fa40 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 0x80;
              }
              else {
                uVar7 = __isctype(unaff_EBX,0x80);
              }
              if (uVar7 != 0) {
                iVar8 = iVar8 << 4;
                unaff_EBX = __hextodec(unaff_EBX);
                goto LAB_10008e5f;
              }
LAB_10008e5b:
              bVar4 = true;
            }
            else {
              if ((int)DAT_1000fa40 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
              }
              else {
                uVar7 = __isctype(unaff_EBX,4);
              }
              if (uVar7 == 0) goto LAB_10008e5b;
              if (in_stack_00000020 == 0x6f) {
                if (0x37 < (int)unaff_EBX) goto LAB_10008e5b;
                iVar8 = iVar8 << 3;
              }
              else {
                iVar8 = iVar8 * 10;
              }
            }
LAB_10008e5f:
            if (bVar4) {
              in_stack_0000001c = in_stack_0000001c + -1;
              __un_inc(unaff_EBX,unaff_EBP);
            }
            else {
              iVar8 = (unaff_EBX - 0x30) + iVar8;
              in_stack_00000040 = in_stack_00000040 + 1;
              if ((in_stack_0000003c == 0) || (iVar10 = iVar10 + -1, iVar10 != 0)) {
                in_stack_0000001c = in_stack_0000001c + 1;
                unaff_EBX = __inc(unaff_EBP);
              }
              else {
                bVar4 = true;
              }
            }
          }
          if (bVar3) {
            iVar8 = -iVar8;
          }
        }
        else {
          while (!bVar4) {
            if (in_stack_00000020 == 0x78) {
              if ((int)DAT_1000fa40 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 0x80;
              }
              else {
                uVar7 = __isctype(unaff_EBX,0x80);
              }
              if (uVar7 != 0) {
                _uStack00000030 =
                     CONCAT44(iStack00000034 << 4 | uStack00000030 >> 0x1c,uStack00000030 << 4);
                unaff_EBX = __hextodec(unaff_EBX);
                goto LAB_10008d46;
              }
LAB_10008d42:
              bVar4 = true;
            }
            else {
              if ((int)DAT_1000fa40 < 2) {
                uVar7 = *(ushort *)(PTR_DAT_1000fa50 + unaff_EBX * 2) & 4;
              }
              else {
                uVar7 = __isctype(unaff_EBX,4);
              }
              if (uVar7 == 0) goto LAB_10008d42;
              if (in_stack_00000020 == 0x6f) {
                if (0x37 < (int)unaff_EBX) goto LAB_10008d42;
                _uStack00000030 =
                     CONCAT44(iStack00000034 << 3 | uStack00000030 >> 0x1d,uStack00000030 << 3);
              }
              else {
                _cStack00000024 = 0;
                in_stack_00000044 = 8;
                _bStack00000038 = 0;
                _uStack00000030 = __allmul(10,0,uStack00000030,iStack00000034);
              }
            }
LAB_10008d46:
            if (bVar4) {
              in_stack_0000001c = in_stack_0000001c + -1;
              __un_inc(unaff_EBX,unaff_EBP);
            }
            else {
              uVar7 = unaff_EBX - 0x30;
              in_stack_00000040 = in_stack_00000040 + 1;
              _uStack00000030 =
                   CONCAT44(iStack00000034 + ((int)uVar7 >> 0x1f) +
                            (uint)CARRY4(uStack00000030,uVar7),uStack00000030 + uVar7);
              if ((in_stack_0000003c == 0) || (iVar10 = iVar10 + -1, iVar10 != 0)) {
                in_stack_0000001c = in_stack_0000001c + 1;
                unaff_EBX = __inc(unaff_EBP);
              }
              else {
                bVar4 = true;
              }
            }
          }
          if (bVar3) {
            iStack00000034 = (int)((ulonglong)_uStack00000030 >> 0x20);
            _uStack00000030 =
                 CONCAT44(-(iStack00000034 + (uint)(uStack00000030 != 0)),-uStack00000030);
          }
        }
        if (in_stack_00000020 == 0x46) {
          in_stack_00000040 = 0;
        }
        if (in_stack_00000040 == 0) goto LAB_10008fa8;
        if (cStack00000015 == '\0') {
          in_stack_00000048 = in_stack_00000048 + 1;
LAB_10008ed6:
          if ((byte *)in_stack_00000028 == (byte *)0x0) {
            if (cStack00000014 == '\0') {
              *in_stack_0000002c = (wchar_t)iVar8;
            }
            else {
              *(int *)in_stack_0000002c = iVar8;
            }
          }
          else {
            *(uint *)in_stack_0000002c = uStack00000030;
            *(int *)(in_stack_0000002c + 2) = iStack00000034;
          }
        }
        break;
      case 0x73:
        in_stack_00000028 = s_____1000f9f8;
LAB_1000893c:
        _bStack00000038 = CONCAT31(uStack00000039,0xff);
LAB_10008941:
        bStack00000013 = cStack00000024 < '\x01';
        puVar13 = (undefined4 *)&stack0x00000050;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        if ((in_stack_00000020 == 0x7b) && (*in_stack_00000028 == 0x5d)) {
          bStack00000016 = 0x5d;
          in_stack_0000005b = 0x20;
          in_stack_00000028 = in_stack_00000028 + 1;
        }
        bVar9 = *in_stack_00000028;
        bVar2 = bStack00000016;
        while (bVar9 != 0x5d) {
          bStack00000016 = *in_stack_00000028;
          if (((bStack00000016 == 0x2d) && (bVar2 != 0)) &&
             (bVar9 = in_stack_00000028[1], bVar9 != 0x5d)) {
            uVar7 = (uint)in_stack_00000044 >> 8;
            bStack00000016 = bVar9;
            if (bVar2 < bVar9) {
              bStack00000016 = bVar2;
              bVar2 = bVar9;
            }
            in_stack_00000044 = CONCAT31((int3)uVar7,bVar2);
            for (; bStack00000016 <= bVar2; bStack00000016 = bStack00000016 + 1) {
              _cStack00000024 = (uint)(bStack00000016 >> 3);
              (&stack0x00000050)[_cStack00000024] =
                   (&stack0x00000050)[_cStack00000024] | '\x01' << (bStack00000016 & 7);
            }
            bStack00000016 = 0;
            in_stack_00000028 = in_stack_00000028 + 2;
          }
          else {
            (&stack0x00000050)[bStack00000016 >> 3] =
                 (&stack0x00000050)[bStack00000016 >> 3] | '\x01' << (bStack00000016 & 7);
            in_stack_00000028 = in_stack_00000028 + 1;
          }
          bVar2 = bStack00000016;
          bVar9 = *in_stack_00000028;
        }
        if (*in_stack_00000028 == 0) goto LAB_10008fa8;
        if (in_stack_00000020 == 0x7b) {
          in_stack_000001d8 = (byte *)in_stack_00000028;
        }
        in_stack_0000001c = in_stack_0000001c + -1;
        __un_inc(unaff_EBX,unaff_EBP);
        while( true ) {
          iVar8 = iVar10;
          if ((in_stack_0000003c != 0) && (iVar8 = iVar10 + -1, iVar10 == 0)) goto LAB_10008b0f;
          in_stack_0000001c = in_stack_0000001c + 1;
          unaff_EBX = __inc(unaff_EBP);
          if (unaff_EBX == 0xffffffff) break;
          bVar9 = (byte)unaff_EBX;
          if ((1 << (bVar9 & 7) &
              (int)(char)((&stack0x00000050)[(int)unaff_EBX >> 3] ^ bStack00000038)) == 0) break;
          iVar10 = iVar8;
          if (cStack00000015 == '\0') {
            if (bStack00000013) {
              *(byte *)in_stack_0000002c = bVar9;
              in_stack_0000002c = (wchar_t *)((int)in_stack_0000002c + 1);
            }
            else {
              in_stack_0000001a = bVar9;
              if ((PTR_DAT_1000fa50[(unaff_EBX & 0xff) * 2 + 1] & 0x80) != 0) {
                in_stack_0000001c = in_stack_0000001c + 1;
                uVar7 = __inc(unaff_EBP);
                in_stack_0000001b = (undefined1)uVar7;
              }
              _mbtowc(&stack0x00000018,(char *)&stack0x0000001a,DAT_1000fa40);
              *in_stack_0000002c = in_stack_00000018;
              in_stack_0000002c = in_stack_0000002c + 1;
            }
          }
          else {
            pwVar14 = (wchar_t *)((int)pwVar14 + 1);
          }
        }
        in_stack_0000001c = in_stack_0000001c + -1;
        __un_inc(unaff_EBX,unaff_EBP);
LAB_10008b0f:
        if (pwVar14 == in_stack_0000002c) goto LAB_10008fa8;
        if ((cStack00000015 == '\0') &&
           (in_stack_00000048 = in_stack_00000048 + 1, in_stack_00000020 != 99)) {
          if (bStack00000013) {
            *(byte *)in_stack_0000002c = 0;
          }
          else {
            *in_stack_0000002c = L'\0';
          }
        }
        break;
      case 0x7b:
        in_stack_00000028 = (char *)(in_stack_000001d8 + 1);
        in_stack_000001d8 = (byte *)in_stack_00000028;
        if (*in_stack_00000028 == 0x5e) {
          in_stack_00000028 = (char *)(pbVar5 + 2);
          goto LAB_1000893c;
        }
        goto LAB_10008941;
      }
      in_stack_00000011 = in_stack_00000011 + '\x01';
      in_stack_000001d8 = in_stack_000001d8 + 1;
LAB_10008f6b:
      param_1 = in_stack_000001d8;
    } while (unaff_EBX != 0xffffffff);
  }
LAB_10008fa8:
  if (unaff_EBX != 0xffffffff) {
    return in_stack_00000048;
  }
  if ((in_stack_00000048 == 0) && (in_stack_00000011 == '\0')) {
    return -1;
  }
  return in_stack_00000048;
}


