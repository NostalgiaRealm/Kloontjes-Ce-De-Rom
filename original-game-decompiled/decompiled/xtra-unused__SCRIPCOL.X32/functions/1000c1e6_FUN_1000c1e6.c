
/* ==== FUN_1000c1e6 @ 1000c1e6 ==== 
 * signature: undefined FUN_1000c1e6(void)
 * body: 1000c1e6-1000c219
 */

int FUN_1000c1e6(undefined4 param_1,WCHAR *param_2,int param_3,ulonglong param_4,undefined4 param_5,
                ulonglong param_6,int param_7,int param_8,int param_9,undefined4 param_10,
                int param_11,int param_12,undefined4 param_13,undefined4 param_14,
                undefined4 param_15,undefined1 *param_16)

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
  byte bVar11;
  WCHAR *pWVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char *pcVar16;
  undefined8 uVar17;
  int *in_stack_0000024c;
  byte *in_stack_00000250;
  byte *pbVar18;
  undefined4 *in_stack_00000254;
  
  param_5 = 0;
  bVar11 = *in_stack_00000250;
  param_10 = 0;
  puVar14 = param_16;
  puVar15 = param_16;
  do {
    if ((bVar11 == 0) || (pbVar18 = in_stack_00000250 + 1, param_5 < 0)) {
      return param_5;
    }
    if (((char)bVar11 < ' ') || ('x' < (char)bVar11)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (byte)(&DAT_10010620)[(char)bVar11] & 0xf;
    }
    param_10 = (int)((char)(&DAT_10010640)[uVar3 * 8 + param_10] >> 4);
    switch(param_10) {
    case 0:
switchD_1000c261_caseD_0:
      param_9 = 0;
      if ((PTR_DAT_100143b0[(uint)bVar11 * 2 + 1] & 0x80) != 0) {
        FUN_1000cbc0((int)(char)bVar11,in_stack_0000024c,&param_5);
        bVar11 = *pbVar18;
        pbVar18 = in_stack_00000250 + 2;
      }
      FUN_1000cbc0((int)(char)bVar11,in_stack_0000024c,&param_5);
      break;
    case 1:
      param_13 = 0;
      param_12 = 0;
      param_7 = 0;
      param_8 = 0;
      param_3 = -1;
      puVar14 = (undefined1 *)0x0;
      param_9 = 0;
      break;
    case 2:
      switch(bVar11) {
      case 0x20:
        puVar14 = (undefined1 *)((uint)puVar14 | 2);
        break;
      case 0x23:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x80);
        break;
      case 0x2b:
        puVar14 = (undefined1 *)((uint)puVar14 | 1);
        break;
      case 0x2d:
        puVar14 = (undefined1 *)((uint)puVar14 | 4);
        break;
      case 0x30:
        puVar14 = (undefined1 *)((uint)puVar14 | 8);
      }
      break;
    case 3:
      if (bVar11 == 0x2a) {
        param_7 = FUN_1000cc90((int *)&stack0x00000254);
        if (param_7 < 0) {
          param_7 = -param_7;
          puVar14 = (undefined1 *)((uint)puVar14 | 4);
        }
      }
      else {
        param_7 = (char)bVar11 + -0x30 + param_7 * 10;
      }
      break;
    case 4:
      param_3 = 0;
      break;
    case 5:
      if (bVar11 == 0x2a) {
        param_3 = FUN_1000cc90((int *)&stack0x00000254);
        if (param_3 < 0) {
          param_3 = -1;
        }
      }
      else {
        param_3 = (char)bVar11 + -0x30 + param_3 * 10;
      }
      break;
    case 6:
      switch(bVar11) {
      case 0x49:
        if ((*pbVar18 != 0x36) || (in_stack_00000250[2] != 0x34)) {
          param_10 = 0;
          goto switchD_1000c261_caseD_0;
        }
        pbVar18 = in_stack_00000250 + 3;
        puVar14 = (undefined1 *)((uint)puVar14 | 0x8000);
        break;
      case 0x68:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x20);
        break;
      case 0x6c:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x10);
        break;
      case 0x77:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
      }
      break;
    case 7:
      pWVar12 = param_2;
      switch(bVar11) {
      case 0x43:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 99:
        if (((uint)puVar14 & 0x810) == 0) {
          puVar15 = (undefined1 *)0x1;
          uVar8 = FUN_1000cc90((int *)&stack0x00000254);
          param_16 = (undefined1 *)CONCAT31(param_16._1_3_,(char)uVar8);
        }
        else {
          WVar2 = FUN_1000ccc0((undefined4 *)&stack0x00000254);
          puVar15 = (undefined1 *)FUN_1000cd00((LPSTR)&param_16,WVar2);
          if ((int)puVar15 < 0) {
            param_12 = 1;
          }
        }
        pWVar12 = (WCHAR *)&param_16;
        break;
      case 0x45:
      case 0x47:
        param_13 = 1;
        bVar11 = bVar11 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar13 = (undefined1 *)((uint)puVar14 | 0x40);
        param_2 = (WCHAR *)&param_16;
        if (param_3 < 0) {
          param_3 = 6;
        }
        else if ((param_3 == 0) && (bVar11 == 0x67)) {
          param_3 = 1;
        }
        param_14 = *in_stack_00000254;
        param_15 = in_stack_00000254[1];
        (*(code *)PTR_FUN_100151f8)();
        if ((((uint)puVar14 & 0x80) != 0) && (param_3 == 0)) {
          (*(code *)PTR_FUN_10015204)();
        }
        if ((bVar11 == 0x67) && (((uint)puVar14 & 0x80) == 0)) {
          (*(code *)PTR_FUN_100151fc)();
        }
        if ((char)param_16 == '-') {
          puVar13 = (undefined1 *)((uint)puVar14 | 0x140);
          param_2 = (WCHAR *)((int)&param_16 + 1);
        }
        uVar3 = 0xffffffff;
        pWVar12 = param_2;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          WVar2 = *pWVar12;
          pWVar12 = (WCHAR *)((int)pWVar12 + 1);
        } while ((char)WVar2 != '\0');
        puVar15 = (undefined1 *)(~uVar3 - 1);
        puVar14 = puVar13;
        pWVar12 = param_2;
        in_stack_00000254 = in_stack_00000254 + 2;
        break;
      case 0x53:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 0x73:
        iVar10 = 0x7fffffff;
        if (param_3 != -1) {
          iVar10 = param_3;
        }
        param_2 = (WCHAR *)FUN_1000cc90((int *)&stack0x00000254);
        if (((uint)puVar14 & 0x810) == 0) {
          pWVar12 = param_2;
          if (param_2 == (WCHAR *)0x0) {
            param_2 = (WCHAR *)PTR_DAT_100151f0;
            pWVar12 = (WCHAR *)PTR_DAT_100151f0;
          }
          for (; (iVar10 != 0 && (iVar10 = iVar10 + -1, (char)*pWVar12 != '\0'));
              pWVar12 = (WCHAR *)((int)pWVar12 + 1)) {
          }
          puVar15 = (undefined1 *)((int)pWVar12 - (int)param_2);
          pWVar12 = param_2;
        }
        else {
          pWVar4 = param_2;
          if (param_2 == (WCHAR *)0x0) {
            pWVar4 = (WCHAR *)PTR_DAT_100151f4;
          }
          puVar15 = (undefined1 *)0x0;
          param_9 = 1;
          pWVar12 = pWVar4;
          param_2 = pWVar4;
          if (0 < iVar10) {
            do {
              pWVar12 = param_2;
              if ((*pWVar4 == L'\0') ||
                 (iVar5 = FUN_1000cd00(&stack0x00000000,*pWVar4), pWVar12 = param_2, iVar5 == 0))
              break;
              puVar15 = puVar15 + iVar5;
              pWVar4 = pWVar4 + 1;
            } while ((int)puVar15 < iVar10);
          }
        }
        break;
      case 0x5a:
        psVar6 = (short *)FUN_1000cc90((int *)&stack0x00000254);
        if ((psVar6 == (short *)0x0) || (pWVar12 = *(WCHAR **)(psVar6 + 2), pWVar12 == (WCHAR *)0x0)
           ) {
          uVar3 = 0xffffffff;
          param_2 = (WCHAR *)PTR_DAT_100151f0;
          pcVar16 = PTR_DAT_100151f0;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar16;
            pcVar16 = pcVar16 + 1;
          } while (cVar1 != '\0');
          puVar15 = (undefined1 *)(~uVar3 - 1);
          pWVar12 = param_2;
        }
        else if (((uint)puVar14 & 0x800) == 0) {
          param_9 = 0;
          puVar15 = (undefined1 *)(int)*psVar6;
        }
        else {
          param_9 = 1;
          puVar15 = (undefined1 *)((uint)(int)*psVar6 >> 1);
        }
        break;
      case 100:
      case 0x69:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x40);
        uVar3 = 10;
        goto LAB_1000c674;
      case 0x6e:
        piVar7 = (int *)FUN_1000cc90((int *)&stack0x00000254);
        if (((uint)puVar14 & 0x20) == 0) {
          *piVar7 = param_5;
        }
        else {
          *(short *)piVar7 = (short)param_5;
        }
        param_12 = 1;
        pWVar12 = param_2;
        break;
      case 0x6f:
        uVar3 = 8;
        if (((uint)puVar14 & 0x80) != 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x200);
        }
        goto LAB_1000c674;
      case 0x70:
        param_3 = 8;
      case 0x58:
        param_11 = 7;
        goto LAB_1000c650;
      case 0x75:
        uVar3 = 10;
        goto LAB_1000c674;
      case 0x78:
        param_11 = 0x27;
LAB_1000c650:
        uVar3 = 0x10;
        if (((uint)puVar14 & 0x80) != 0) {
          param_8 = 2;
        }
LAB_1000c674:
        if (((uint)puVar14 & 0x8000) == 0) {
          if (((uint)puVar14 & 0x20) == 0) {
            if (((uint)puVar14 & 0x40) == 0) {
              uVar9 = FUN_1000cc90((int *)&stack0x00000254);
              goto LAB_1000c710;
            }
            iVar10 = FUN_1000cc90((int *)&stack0x00000254);
            param_4 = (ulonglong)iVar10;
          }
          else if (((uint)puVar14 & 0x40) == 0) {
            uVar9 = FUN_1000cc90((int *)&stack0x00000254);
            uVar9 = uVar9 & 0xffff;
LAB_1000c710:
            param_4 = (ulonglong)uVar9;
          }
          else {
            uVar8 = FUN_1000cc90((int *)&stack0x00000254);
            param_4 = (ulonglong)(int)(short)uVar8;
          }
        }
        else {
          param_4 = FUN_1000cca0((int *)&stack0x00000254);
        }
        if (((((uint)puVar14 & 0x40) == 0) || (0 < (int)param_4._4_4_)) || (-1 < (longlong)param_4))
        {
          param_6 = param_4;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x100);
          param_6 = CONCAT44(-(param_4._4_4_ + ((uint)param_4 != 0)),-(uint)param_4);
        }
        if (((uint)puVar14 & 0x8000) == 0) {
          param_6 = param_6 & 0xffffffff;
        }
        if (param_3 < 0) {
          param_3 = 1;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 & 0xfffffff7);
        }
        if ((param_6._4_4_ == 0) && ((uint)param_6 == 0)) {
          param_8 = 0;
        }
        param_2 = (WCHAR *)&stack0x00000247;
        while( true ) {
          iVar10 = param_3 + -1;
          if (((param_3 < 1) && (param_6._4_4_ == 0)) && ((uint)param_6 == 0)) break;
          param_4 = (ulonglong)uVar3;
          param_3 = iVar10;
          uVar17 = FUN_1000ce40((uint)param_6,param_6._4_4_,uVar3,0);
          iVar10 = (int)uVar17 + 0x30;
          param_6 = FUN_1000cdd0((uint)param_6,param_6._4_4_,(uint)param_4,param_4._4_4_);
          if (0x39 < iVar10) {
            iVar10 = iVar10 + param_11;
          }
          *(char *)param_2 = (char)iVar10;
          param_2 = (WCHAR *)((int)param_2 + -1);
        }
        puVar15 = &stack0x00000247 + -(int)param_2;
        pWVar12 = (WCHAR *)((int)param_2 + 1);
        param_3 = iVar10;
        if ((((uint)puVar14 & 0x200) != 0) &&
           ((*(char *)pWVar12 != '0' || (puVar15 == (undefined1 *)0x0)))) {
          puVar15 = &stack0x00000248 + -(int)param_2;
          *(char *)param_2 = '0';
          pWVar12 = param_2;
        }
      }
      param_2 = pWVar12;
      if (param_12 == 0) {
        if ((((uint)puVar14 & 0x40) != 0) &&
           (((((uint)puVar14 & 0x100) != 0 || (((uint)puVar14 & 1) != 0)) ||
            (((uint)puVar14 & 2) != 0)))) {
          param_8 = 1;
        }
        iVar10 = (param_7 - param_8) - (int)puVar15;
        param_4 = CONCAT44(param_4._4_4_,iVar10);
        if (((uint)puVar14 & 0xc) == 0) {
          FUN_1000cc10(0x20,iVar10,in_stack_0000024c,&param_5);
        }
        FUN_1000cc50(&stack0x00000002,param_8,in_stack_0000024c,&param_5);
        if ((((uint)puVar14 & 8) != 0) && (((uint)puVar14 & 4) == 0)) {
          FUN_1000cc10(0x30,(uint)param_4,in_stack_0000024c,&param_5);
        }
        if ((param_9 == 0) || (pWVar12 = param_2, puVar13 = puVar15, (int)puVar15 < 1)) {
          FUN_1000cc50((char *)param_2,(int)puVar15,in_stack_0000024c,&param_5);
        }
        else {
          do {
            puVar13 = puVar13 + -1;
            iVar10 = FUN_1000cd00((LPSTR)&param_1,*pWVar12);
            if (iVar10 < 1) break;
            FUN_1000cc50((char *)&param_1,iVar10,in_stack_0000024c,&param_5);
            pWVar12 = pWVar12 + 1;
          } while (puVar13 != (undefined1 *)0x0);
        }
        if (((uint)puVar14 & 4) != 0) {
          FUN_1000cc10(0x20,(uint)param_4,in_stack_0000024c,&param_5);
        }
      }
    }
    bVar11 = *pbVar18;
    in_stack_00000250 = pbVar18;
  } while( true );
}


