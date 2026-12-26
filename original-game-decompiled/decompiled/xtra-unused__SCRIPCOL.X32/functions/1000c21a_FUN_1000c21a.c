
/* ==== FUN_1000c21a @ 1000c21a ==== 
 * signature: int __stdcall FUN_1000c21a(void)
 * body: 1000c21a-1000caae
 */

int FUN_1000c21a(void)

{
  char cVar1;
  WCHAR WVar2;
  uint uVar3;
  WCHAR *pWVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte unaff_BL;
  WCHAR *pWVar11;
  undefined1 *puVar12;
  uint unaff_ESI;
  undefined1 *unaff_EDI;
  char *pcVar13;
  undefined8 uVar14;
  char in_stack_00000012;
  char in_stack_00000013;
  WCHAR *in_stack_00000018;
  int in_stack_0000001c;
  uint uStack00000020;
  uint uStack00000024;
  int in_stack_00000028;
  uint uStack0000002c;
  uint uStack00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  char in_stack_00000058;
  int *in_stack_0000025c;
  byte *in_stack_00000260;
  undefined4 *in_stack_00000264;
  
  do {
    if (in_stack_00000028 < 0) {
      return in_stack_00000028;
    }
    if (((char)unaff_BL < ' ') || ('x' < (char)unaff_BL)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (byte)(&DAT_10010620)[(char)unaff_BL] & 0xf;
    }
    in_stack_00000040 = (int)((char)(&DAT_10010640)[uVar3 * 8 + in_stack_00000040] >> 4);
    switch(in_stack_00000040) {
    case 0:
switchD_1000c261_caseD_0:
      in_stack_0000003c = 0;
      if ((PTR_DAT_100143b0[(uint)unaff_BL * 2 + 1] & 0x80) != 0) {
        FUN_1000cbc0((int)(char)unaff_BL,in_stack_0000025c,&stack0x00000028);
        unaff_BL = *in_stack_00000260;
        in_stack_00000260 = in_stack_00000260 + 1;
      }
      FUN_1000cbc0((int)(char)unaff_BL,in_stack_0000025c,&stack0x00000028);
      break;
    case 1:
      in_stack_0000004c = 0;
      in_stack_00000048 = 0;
      in_stack_00000034 = 0;
      in_stack_00000038 = 0;
      in_stack_0000001c = -1;
      unaff_ESI = 0;
      in_stack_0000003c = 0;
      break;
    case 2:
      switch(unaff_BL) {
      case 0x20:
        unaff_ESI = unaff_ESI | 2;
        break;
      case 0x23:
        unaff_ESI = unaff_ESI | 0x80;
        break;
      case 0x2b:
        unaff_ESI = unaff_ESI | 1;
        break;
      case 0x2d:
        unaff_ESI = unaff_ESI | 4;
        break;
      case 0x30:
        unaff_ESI = unaff_ESI | 8;
      }
      break;
    case 3:
      if (unaff_BL == 0x2a) {
        in_stack_00000034 = FUN_1000cc90((int *)&stack0x00000264);
        if (in_stack_00000034 < 0) {
          in_stack_00000034 = -in_stack_00000034;
          unaff_ESI = unaff_ESI | 4;
        }
      }
      else {
        in_stack_00000034 = (char)unaff_BL + -0x30 + in_stack_00000034 * 10;
      }
      break;
    case 4:
      in_stack_0000001c = 0;
      break;
    case 5:
      if (unaff_BL == 0x2a) {
        in_stack_0000001c = FUN_1000cc90((int *)&stack0x00000264);
        if (in_stack_0000001c < 0) {
          in_stack_0000001c = -1;
        }
      }
      else {
        in_stack_0000001c = (char)unaff_BL + -0x30 + in_stack_0000001c * 10;
      }
      break;
    case 6:
      switch(unaff_BL) {
      case 0x49:
        if ((*in_stack_00000260 != 0x36) || (in_stack_00000260[1] != 0x34)) {
          in_stack_00000040 = 0;
          goto switchD_1000c261_caseD_0;
        }
        in_stack_00000260 = in_stack_00000260 + 2;
        unaff_ESI = unaff_ESI | 0x8000;
        break;
      case 0x68:
        unaff_ESI = unaff_ESI | 0x20;
        break;
      case 0x6c:
        unaff_ESI = unaff_ESI | 0x10;
        break;
      case 0x77:
        unaff_ESI = unaff_ESI | 0x800;
      }
      break;
    case 7:
      pWVar11 = in_stack_00000018;
      switch(unaff_BL) {
      case 0x43:
        if ((unaff_ESI & 0x830) == 0) {
          unaff_ESI = unaff_ESI | 0x800;
        }
      case 99:
        if ((unaff_ESI & 0x810) == 0) {
          unaff_EDI = (undefined1 *)0x1;
          uVar8 = FUN_1000cc90((int *)&stack0x00000264);
          in_stack_00000058 = (char)uVar8;
        }
        else {
          WVar2 = FUN_1000ccc0((undefined4 *)&stack0x00000264);
          unaff_EDI = (undefined1 *)FUN_1000cd00(&stack0x00000058,WVar2);
          if ((int)unaff_EDI < 0) {
            in_stack_00000048 = 1;
          }
        }
        pWVar11 = (WCHAR *)&stack0x00000058;
        break;
      case 0x45:
      case 0x47:
        in_stack_0000004c = 1;
        unaff_BL = unaff_BL + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        uVar3 = unaff_ESI | 0x40;
        in_stack_00000018 = (WCHAR *)&stack0x00000058;
        if (in_stack_0000001c < 0) {
          in_stack_0000001c = 6;
        }
        else if ((in_stack_0000001c == 0) && (unaff_BL == 0x67)) {
          in_stack_0000001c = 1;
        }
        in_stack_00000050 = *in_stack_00000264;
        in_stack_00000054 = in_stack_00000264[1];
        (*(code *)PTR_FUN_100151f8)();
        if (((unaff_ESI & 0x80) != 0) && (in_stack_0000001c == 0)) {
          (*(code *)PTR_FUN_10015204)();
        }
        if ((unaff_BL == 0x67) && ((unaff_ESI & 0x80) == 0)) {
          (*(code *)PTR_FUN_100151fc)();
        }
        if (in_stack_00000058 == '-') {
          uVar3 = unaff_ESI | 0x140;
          in_stack_00000018 = (WCHAR *)&stack0x00000059;
        }
        uVar9 = 0xffffffff;
        pWVar11 = in_stack_00000018;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          WVar2 = *pWVar11;
          pWVar11 = (WCHAR *)((int)pWVar11 + 1);
        } while ((char)WVar2 != '\0');
        unaff_EDI = (undefined1 *)(~uVar9 - 1);
        unaff_ESI = uVar3;
        pWVar11 = in_stack_00000018;
        in_stack_00000264 = in_stack_00000264 + 2;
        break;
      case 0x53:
        if ((unaff_ESI & 0x830) == 0) {
          unaff_ESI = unaff_ESI | 0x800;
        }
      case 0x73:
        iVar10 = 0x7fffffff;
        if (in_stack_0000001c != -1) {
          iVar10 = in_stack_0000001c;
        }
        in_stack_00000018 = (WCHAR *)FUN_1000cc90((int *)&stack0x00000264);
        if ((unaff_ESI & 0x810) == 0) {
          pWVar11 = in_stack_00000018;
          if (in_stack_00000018 == (WCHAR *)0x0) {
            in_stack_00000018 = (WCHAR *)PTR_DAT_100151f0;
            pWVar11 = (WCHAR *)PTR_DAT_100151f0;
          }
          for (; (iVar10 != 0 && (iVar10 = iVar10 + -1, (char)*pWVar11 != '\0'));
              pWVar11 = (WCHAR *)((int)pWVar11 + 1)) {
          }
          unaff_EDI = (undefined1 *)((int)pWVar11 - (int)in_stack_00000018);
          pWVar11 = in_stack_00000018;
        }
        else {
          pWVar4 = in_stack_00000018;
          if (in_stack_00000018 == (WCHAR *)0x0) {
            pWVar4 = (WCHAR *)PTR_DAT_100151f4;
          }
          unaff_EDI = (undefined1 *)0x0;
          in_stack_0000003c = 1;
          pWVar11 = pWVar4;
          in_stack_00000018 = pWVar4;
          if (0 < iVar10) {
            do {
              pWVar11 = in_stack_00000018;
              if ((*pWVar4 == L'\0') ||
                 (iVar5 = FUN_1000cd00(&stack0x00000010,*pWVar4), pWVar11 = in_stack_00000018,
                 iVar5 == 0)) break;
              unaff_EDI = unaff_EDI + iVar5;
              pWVar4 = pWVar4 + 1;
            } while ((int)unaff_EDI < iVar10);
          }
        }
        break;
      case 0x5a:
        psVar6 = (short *)FUN_1000cc90((int *)&stack0x00000264);
        if ((psVar6 == (short *)0x0) || (pWVar11 = *(WCHAR **)(psVar6 + 2), pWVar11 == (WCHAR *)0x0)
           ) {
          uVar3 = 0xffffffff;
          in_stack_00000018 = (WCHAR *)PTR_DAT_100151f0;
          pcVar13 = PTR_DAT_100151f0;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar1 != '\0');
          unaff_EDI = (undefined1 *)(~uVar3 - 1);
          pWVar11 = in_stack_00000018;
        }
        else if ((unaff_ESI & 0x800) == 0) {
          in_stack_0000003c = 0;
          unaff_EDI = (undefined1 *)(int)*psVar6;
        }
        else {
          in_stack_0000003c = 1;
          unaff_EDI = (undefined1 *)((uint)(int)*psVar6 >> 1);
        }
        break;
      case 100:
      case 0x69:
        unaff_ESI = unaff_ESI | 0x40;
        uVar3 = 10;
        goto LAB_1000c674;
      case 0x6e:
        piVar7 = (int *)FUN_1000cc90((int *)&stack0x00000264);
        if ((unaff_ESI & 0x20) == 0) {
          *piVar7 = in_stack_00000028;
        }
        else {
          *(short *)piVar7 = (short)in_stack_00000028;
        }
        in_stack_00000048 = 1;
        pWVar11 = in_stack_00000018;
        break;
      case 0x6f:
        uVar3 = 8;
        if ((unaff_ESI & 0x80) != 0) {
          unaff_ESI = unaff_ESI | 0x200;
        }
        goto LAB_1000c674;
      case 0x70:
        in_stack_0000001c = 8;
      case 0x58:
        in_stack_00000044 = 7;
        goto LAB_1000c650;
      case 0x75:
        uVar3 = 10;
        goto LAB_1000c674;
      case 0x78:
        in_stack_00000044 = 0x27;
LAB_1000c650:
        uVar3 = 0x10;
        if ((unaff_ESI & 0x80) != 0) {
          in_stack_00000012 = '0';
          in_stack_00000038 = 2;
          in_stack_00000013 = (char)in_stack_00000044 + 'Q';
        }
LAB_1000c674:
        if ((unaff_ESI & 0x8000) == 0) {
          if ((unaff_ESI & 0x20) == 0) {
            if ((unaff_ESI & 0x40) == 0) {
              uVar9 = FUN_1000cc90((int *)&stack0x00000264);
              goto LAB_1000c710;
            }
            iVar10 = FUN_1000cc90((int *)&stack0x00000264);
            _uStack00000020 = (ulonglong)iVar10;
          }
          else if ((unaff_ESI & 0x40) == 0) {
            uVar9 = FUN_1000cc90((int *)&stack0x00000264);
            uVar9 = uVar9 & 0xffff;
LAB_1000c710:
            _uStack00000020 = (ulonglong)uVar9;
          }
          else {
            uVar8 = FUN_1000cc90((int *)&stack0x00000264);
            _uStack00000020 = (ulonglong)(int)(short)uVar8;
          }
        }
        else {
          _uStack00000020 = FUN_1000cca0((int *)&stack0x00000264);
        }
        if ((((unaff_ESI & 0x40) == 0) || (0 < (int)uStack00000024)) ||
           (-1 < (longlong)_uStack00000020)) {
          _uStack0000002c = _uStack00000020;
        }
        else {
          unaff_ESI = unaff_ESI | 0x100;
          _uStack0000002c = CONCAT44(-(uStack00000024 + (uStack00000020 != 0)),-uStack00000020);
        }
        if ((unaff_ESI & 0x8000) == 0) {
          _uStack0000002c = _uStack0000002c & 0xffffffff;
        }
        if (in_stack_0000001c < 0) {
          in_stack_0000001c = 1;
        }
        else {
          unaff_ESI = unaff_ESI & 0xfffffff7;
        }
        if ((uStack00000030 == 0) && (uStack0000002c == 0)) {
          in_stack_00000038 = 0;
        }
        in_stack_00000018 = (WCHAR *)&stack0x00000257;
        while( true ) {
          iVar10 = in_stack_0000001c + -1;
          if (((in_stack_0000001c < 1) && (uStack00000030 == 0)) && (uStack0000002c == 0)) break;
          _uStack00000020 = (ulonglong)uVar3;
          in_stack_0000001c = iVar10;
          uVar14 = FUN_1000ce40(uStack0000002c,uStack00000030,uVar3,0);
          iVar10 = (int)uVar14 + 0x30;
          _uStack0000002c =
               FUN_1000cdd0(uStack0000002c,uStack00000030,uStack00000020,uStack00000024);
          if (0x39 < iVar10) {
            iVar10 = iVar10 + in_stack_00000044;
          }
          *(char *)in_stack_00000018 = (char)iVar10;
          in_stack_00000018 = (WCHAR *)((int)in_stack_00000018 + -1);
        }
        unaff_EDI = &stack0x00000257 + -(int)in_stack_00000018;
        pWVar11 = (WCHAR *)((int)in_stack_00000018 + 1);
        in_stack_0000001c = iVar10;
        if (((unaff_ESI & 0x200) != 0) &&
           ((*(char *)pWVar11 != '0' || (unaff_EDI == (undefined1 *)0x0)))) {
          unaff_EDI = &stack0x00000258 + -(int)in_stack_00000018;
          *(char *)in_stack_00000018 = '0';
          pWVar11 = in_stack_00000018;
        }
      }
      in_stack_00000018 = pWVar11;
      if (in_stack_00000048 == 0) {
        if ((unaff_ESI & 0x40) != 0) {
          if ((unaff_ESI & 0x100) == 0) {
            if ((unaff_ESI & 1) == 0) {
              if ((unaff_ESI & 2) == 0) goto LAB_1000c99a;
              in_stack_00000012 = ' ';
            }
            else {
              in_stack_00000012 = '+';
            }
          }
          else {
            in_stack_00000012 = '-';
          }
          in_stack_00000038 = 1;
        }
LAB_1000c99a:
        iVar10 = (in_stack_00000034 - in_stack_00000038) - (int)unaff_EDI;
        _uStack00000020 = CONCAT44(uStack00000024,iVar10);
        if ((unaff_ESI & 0xc) == 0) {
          FUN_1000cc10(0x20,iVar10,in_stack_0000025c,&stack0x00000028);
        }
        FUN_1000cc50(&stack0x00000012,in_stack_00000038,in_stack_0000025c,&stack0x00000028);
        if (((unaff_ESI & 8) != 0) && ((unaff_ESI & 4) == 0)) {
          FUN_1000cc10(0x30,uStack00000020,in_stack_0000025c,&stack0x00000028);
        }
        if ((in_stack_0000003c == 0) ||
           (pWVar11 = in_stack_00000018, puVar12 = unaff_EDI, (int)unaff_EDI < 1)) {
          FUN_1000cc50((char *)in_stack_00000018,(int)unaff_EDI,in_stack_0000025c,&stack0x00000028);
        }
        else {
          do {
            puVar12 = puVar12 + -1;
            iVar10 = FUN_1000cd00(&stack0x00000014,*pWVar11);
            if (iVar10 < 1) break;
            FUN_1000cc50(&stack0x00000014,iVar10,in_stack_0000025c,&stack0x00000028);
            pWVar11 = pWVar11 + 1;
          } while (puVar12 != (undefined1 *)0x0);
        }
        if ((unaff_ESI & 4) != 0) {
          FUN_1000cc10(0x20,uStack00000020,in_stack_0000025c,&stack0x00000028);
        }
      }
    }
    unaff_BL = *in_stack_00000260;
    in_stack_00000260 = in_stack_00000260 + 1;
    if (unaff_BL == 0) {
      return in_stack_00000028;
    }
  } while( true );
}


