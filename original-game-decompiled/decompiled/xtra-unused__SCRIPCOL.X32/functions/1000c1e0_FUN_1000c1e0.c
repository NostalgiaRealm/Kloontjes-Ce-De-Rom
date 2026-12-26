
/* ==== FUN_1000c1e0 @ 1000c1e0 ==== 
 * signature: int __stdcall FUN_1000c1e0(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000c1e0-1000c1e0
 */

int FUN_1000c1e0(int *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  WCHAR WVar3;
  uint uVar4;
  WCHAR *pWVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  WCHAR *pWVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined8 uVar18;
  CHAR aCStack_248 [2];
  char cStack_246;
  char cStack_245;
  CHAR aCStack_244 [4];
  WCHAR *pWStack_240;
  int iStack_23c;
  undefined8 uStack_238;
  int iStack_230;
  undefined8 uStack_22c;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined1 uStack_1;
  
  iStack_230 = 0;
  bVar12 = *param_2;
  iStack_218 = 0;
  pbVar2 = param_2;
  puVar15 = uStack_200;
  puVar16 = uStack_200;
  do {
    if ((bVar12 == 0) || (param_2 = pbVar2 + 1, iStack_230 < 0)) {
      return iStack_230;
    }
    if (((char)bVar12 < ' ') || ('x' < (char)bVar12)) {
      uVar4 = 0;
    }
    else {
      uVar4 = (byte)(&DAT_10010620)[(char)bVar12] & 0xf;
    }
    iStack_218 = (int)((char)(&DAT_10010640)[uVar4 * 8 + iStack_218] >> 4);
    switch(iStack_218) {
    case 0:
switchD_1000c261_caseD_0:
      iStack_21c = 0;
      if ((PTR_DAT_100143b0[(uint)bVar12 * 2 + 1] & 0x80) != 0) {
        FUN_1000cbc0((int)(char)bVar12,param_1,&iStack_230);
        bVar12 = *param_2;
        param_2 = pbVar2 + 2;
      }
      FUN_1000cbc0((int)(char)bVar12,param_1,&iStack_230);
      break;
    case 1:
      uStack_20c = 0;
      iStack_210 = 0;
      iStack_224 = 0;
      iStack_220 = 0;
      iStack_23c = -1;
      puVar15 = (undefined1 *)0x0;
      iStack_21c = 0;
      break;
    case 2:
      switch(bVar12) {
      case 0x20:
        puVar15 = (undefined1 *)((uint)puVar15 | 2);
        break;
      case 0x23:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x80);
        break;
      case 0x2b:
        puVar15 = (undefined1 *)((uint)puVar15 | 1);
        break;
      case 0x2d:
        puVar15 = (undefined1 *)((uint)puVar15 | 4);
        break;
      case 0x30:
        puVar15 = (undefined1 *)((uint)puVar15 | 8);
      }
      break;
    case 3:
      if (bVar12 == 0x2a) {
        iStack_224 = FUN_1000cc90((int *)&param_3);
        if (iStack_224 < 0) {
          iStack_224 = -iStack_224;
          puVar15 = (undefined1 *)((uint)puVar15 | 4);
        }
      }
      else {
        iStack_224 = (char)bVar12 + -0x30 + iStack_224 * 10;
      }
      break;
    case 4:
      iStack_23c = 0;
      break;
    case 5:
      if (bVar12 == 0x2a) {
        iStack_23c = FUN_1000cc90((int *)&param_3);
        if (iStack_23c < 0) {
          iStack_23c = -1;
        }
      }
      else {
        iStack_23c = (char)bVar12 + -0x30 + iStack_23c * 10;
      }
      break;
    case 6:
      switch(bVar12) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          iStack_218 = 0;
          goto switchD_1000c261_caseD_0;
        }
        param_2 = pbVar2 + 3;
        puVar15 = (undefined1 *)((uint)puVar15 | 0x8000);
        break;
      case 0x68:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x20);
        break;
      case 0x6c:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x10);
        break;
      case 0x77:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
      }
      break;
    case 7:
      pWVar13 = pWStack_240;
      switch(bVar12) {
      case 0x43:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 99:
        if (((uint)puVar15 & 0x810) == 0) {
          puVar16 = (undefined1 *)0x1;
          uVar9 = FUN_1000cc90((int *)&param_3);
          uStack_200 = (undefined1 *)CONCAT31(uStack_200._1_3_,(char)uVar9);
        }
        else {
          WVar3 = FUN_1000ccc0(&param_3);
          puVar16 = (undefined1 *)FUN_1000cd00((LPSTR)&uStack_200,WVar3);
          if ((int)puVar16 < 0) {
            iStack_210 = 1;
          }
        }
        pWVar13 = (WCHAR *)&uStack_200;
        break;
      case 0x45:
      case 0x47:
        uStack_20c = 1;
        bVar12 = bVar12 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar14 = (undefined1 *)((uint)puVar15 | 0x40);
        pWStack_240 = (WCHAR *)&uStack_200;
        if (iStack_23c < 0) {
          iStack_23c = 6;
        }
        else if ((iStack_23c == 0) && (bVar12 == 0x67)) {
          iStack_23c = 1;
        }
        uStack_208 = *param_3;
        uStack_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR_FUN_100151f8)(&uStack_208,&uStack_200,(int)(char)bVar12,iStack_23c,uStack_20c)
        ;
        if ((((uint)puVar15 & 0x80) != 0) && (iStack_23c == 0)) {
          (*(code *)PTR_FUN_10015204)(&uStack_200);
        }
        if ((bVar12 == 0x67) && (((uint)puVar15 & 0x80) == 0)) {
          (*(code *)PTR_FUN_100151fc)(&uStack_200);
        }
        if ((char)uStack_200 == '-') {
          puVar14 = (undefined1 *)((uint)puVar15 | 0x140);
          pWStack_240 = (WCHAR *)((int)&uStack_200 + 1);
        }
        uVar4 = 0xffffffff;
        pWVar13 = pWStack_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          WVar3 = *pWVar13;
          pWVar13 = (WCHAR *)((int)pWVar13 + 1);
        } while ((char)WVar3 != '\0');
        puVar16 = (undefined1 *)(~uVar4 - 1);
        puVar15 = puVar14;
        pWVar13 = pWStack_240;
        break;
      case 0x53:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 0x73:
        iVar11 = 0x7fffffff;
        if (iStack_23c != -1) {
          iVar11 = iStack_23c;
        }
        pWStack_240 = (WCHAR *)FUN_1000cc90((int *)&param_3);
        if (((uint)puVar15 & 0x810) == 0) {
          pWVar13 = pWStack_240;
          if (pWStack_240 == (WCHAR *)0x0) {
            pWStack_240 = (WCHAR *)PTR_DAT_100151f0;
            pWVar13 = (WCHAR *)PTR_DAT_100151f0;
          }
          for (; (iVar11 != 0 && (iVar11 = iVar11 + -1, (char)*pWVar13 != '\0'));
              pWVar13 = (WCHAR *)((int)pWVar13 + 1)) {
          }
          puVar16 = (undefined1 *)((int)pWVar13 - (int)pWStack_240);
          pWVar13 = pWStack_240;
        }
        else {
          pWVar5 = pWStack_240;
          if (pWStack_240 == (WCHAR *)0x0) {
            pWVar5 = (WCHAR *)PTR_DAT_100151f4;
          }
          puVar16 = (undefined1 *)0x0;
          iStack_21c = 1;
          pWVar13 = pWVar5;
          pWStack_240 = pWVar5;
          if (0 < iVar11) {
            do {
              pWVar13 = pWStack_240;
              if ((*pWVar5 == L'\0') ||
                 (iVar6 = FUN_1000cd00(aCStack_248,*pWVar5), pWVar13 = pWStack_240, iVar6 == 0))
              break;
              puVar16 = puVar16 + iVar6;
              pWVar5 = pWVar5 + 1;
            } while ((int)puVar16 < iVar11);
          }
        }
        break;
      case 0x5a:
        psVar7 = (short *)FUN_1000cc90((int *)&param_3);
        if ((psVar7 == (short *)0x0) || (pWVar13 = *(WCHAR **)(psVar7 + 2), pWVar13 == (WCHAR *)0x0)
           ) {
          uVar4 = 0xffffffff;
          pWStack_240 = (WCHAR *)PTR_DAT_100151f0;
          pcVar17 = PTR_DAT_100151f0;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          puVar16 = (undefined1 *)(~uVar4 - 1);
          pWVar13 = pWStack_240;
        }
        else if (((uint)puVar15 & 0x800) == 0) {
          iStack_21c = 0;
          puVar16 = (undefined1 *)(int)*psVar7;
        }
        else {
          iStack_21c = 1;
          puVar16 = (undefined1 *)((uint)(int)*psVar7 >> 1);
        }
        break;
      case 100:
      case 0x69:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x40);
        uVar4 = 10;
        goto LAB_1000c674;
      case 0x6e:
        piVar8 = (int *)FUN_1000cc90((int *)&param_3);
        if (((uint)puVar15 & 0x20) == 0) {
          *piVar8 = iStack_230;
        }
        else {
          *(short *)piVar8 = (short)iStack_230;
        }
        iStack_210 = 1;
        pWVar13 = pWStack_240;
        break;
      case 0x6f:
        uVar4 = 8;
        if (((uint)puVar15 & 0x80) != 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x200);
        }
        goto LAB_1000c674;
      case 0x70:
        iStack_23c = 8;
      case 0x58:
        iStack_214 = 7;
        goto LAB_1000c650;
      case 0x75:
        uVar4 = 10;
        goto LAB_1000c674;
      case 0x78:
        iStack_214 = 0x27;
LAB_1000c650:
        uVar4 = 0x10;
        if (((uint)puVar15 & 0x80) != 0) {
          cStack_246 = '0';
          iStack_220 = 2;
          cStack_245 = (char)iStack_214 + 'Q';
        }
LAB_1000c674:
        if (((uint)puVar15 & 0x8000) == 0) {
          if (((uint)puVar15 & 0x20) == 0) {
            if (((uint)puVar15 & 0x40) == 0) {
              uVar10 = FUN_1000cc90((int *)&param_3);
              goto LAB_1000c710;
            }
            iVar11 = FUN_1000cc90((int *)&param_3);
            uStack_238 = (ulonglong)iVar11;
          }
          else if (((uint)puVar15 & 0x40) == 0) {
            uVar10 = FUN_1000cc90((int *)&param_3);
            uVar10 = uVar10 & 0xffff;
LAB_1000c710:
            uStack_238 = (ulonglong)uVar10;
          }
          else {
            uVar9 = FUN_1000cc90((int *)&param_3);
            uStack_238 = (ulonglong)(int)(short)uVar9;
          }
        }
        else {
          uStack_238 = FUN_1000cca0((int *)&param_3);
        }
        if (((((uint)puVar15 & 0x40) == 0) || (0 < (int)uStack_238._4_4_)) ||
           (-1 < (longlong)uStack_238)) {
          uStack_22c = uStack_238;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x100);
          uStack_22c = CONCAT44(-(uStack_238._4_4_ + ((uint)uStack_238 != 0)),-(uint)uStack_238);
        }
        if (((uint)puVar15 & 0x8000) == 0) {
          uStack_22c = uStack_22c & 0xffffffff;
        }
        if (iStack_23c < 0) {
          iStack_23c = 1;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 & 0xfffffff7);
        }
        pWVar13 = (WCHAR *)register0x00000010;
        if ((uStack_22c._4_4_ == 0) && ((uint)uStack_22c == 0)) {
          iStack_220 = 0;
        }
        while( true ) {
          pWStack_240 = (WCHAR *)((int)pWVar13 + -1);
          iVar11 = iStack_23c + -1;
          if (((iStack_23c < 1) && (uStack_22c._4_4_ == 0)) && ((uint)uStack_22c == 0)) break;
          uStack_238 = (ulonglong)uVar4;
          iStack_23c = iVar11;
          uVar18 = FUN_1000ce40((uint)uStack_22c,uStack_22c._4_4_,uVar4,0);
          iVar11 = (int)uVar18 + 0x30;
          uStack_22c = FUN_1000cdd0((uint)uStack_22c,uStack_22c._4_4_,(uint)uStack_238,
                                    uStack_238._4_4_);
          if (0x39 < iVar11) {
            iVar11 = iVar11 + iStack_214;
          }
          *(char *)pWStack_240 = (char)iVar11;
          pWVar13 = pWStack_240;
        }
        puVar16 = &uStack_1 + -(int)pWStack_240;
        iStack_23c = iVar11;
        if ((((uint)puVar15 & 0x200) != 0) &&
           (((char)*pWVar13 != '0' || (puVar16 == (undefined1 *)0x0)))) {
          puVar16 = &stack0x00000000 + -(int)pWStack_240;
          *(char *)pWStack_240 = '0';
          pWVar13 = pWStack_240;
        }
      }
      pWStack_240 = pWVar13;
      if (iStack_210 == 0) {
        if (((uint)puVar15 & 0x40) != 0) {
          if (((uint)puVar15 & 0x100) == 0) {
            if (((uint)puVar15 & 1) == 0) {
              if (((uint)puVar15 & 2) == 0) goto LAB_1000c99a;
              cStack_246 = ' ';
            }
            else {
              cStack_246 = '+';
            }
          }
          else {
            cStack_246 = '-';
          }
          iStack_220 = 1;
        }
LAB_1000c99a:
        iVar11 = (iStack_224 - iStack_220) - (int)puVar16;
        uStack_238 = CONCAT44(uStack_238._4_4_,iVar11);
        if (((uint)puVar15 & 0xc) == 0) {
          FUN_1000cc10(0x20,iVar11,param_1,&iStack_230);
        }
        FUN_1000cc50(&cStack_246,iStack_220,param_1,&iStack_230);
        if ((((uint)puVar15 & 8) != 0) && (((uint)puVar15 & 4) == 0)) {
          FUN_1000cc10(0x30,(uint)uStack_238,param_1,&iStack_230);
        }
        if ((iStack_21c == 0) || (pWVar13 = pWStack_240, puVar14 = puVar16, (int)puVar16 < 1)) {
          FUN_1000cc50((char *)pWStack_240,(int)puVar16,param_1,&iStack_230);
        }
        else {
          do {
            puVar14 = puVar14 + -1;
            iVar11 = FUN_1000cd00(aCStack_244,*pWVar13);
            if (iVar11 < 1) break;
            FUN_1000cc50(aCStack_244,iVar11,param_1,&iStack_230);
            pWVar13 = pWVar13 + 1;
          } while (puVar14 != (undefined1 *)0x0);
        }
        if (((uint)puVar15 & 4) != 0) {
          FUN_1000cc10(0x20,(uint)uStack_238,param_1,&iStack_230);
        }
      }
    }
    bVar12 = *param_2;
    pbVar2 = param_2;
  } while( true );
}


