
/* ==== FUN_1580_1204 @ 1580:1204 ==== 
 * signature: int __cdecl16far FUN_1580_1204(char * param_1, int param_2, int param_3, undefined * param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1580:1204-1580:1284;1580:1286-1580:13fa
 */

int __cdecl16far
FUN_1580_1204(char *param_1,int param_2,int param_3,undefined *param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  int *piVar12;
  undefined2 unaff_SS;
  bool bVar13;
  bool bVar14;
  long lVar15;
  char local_244 [260];
  char local_140 [281];
  byte local_27;
  undefined2 local_26;
  undefined2 local_24;
  int local_1e [7];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  char local_7;
  undefined4 local_6;
  
  if (param_1 != (char *)0x0) {
    pcVar11 = local_140;
    uVar5 = 0xffff;
    pcVar10 = (char *)param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar10 = pcVar10 + -uVar5;
    for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar3 = pcVar11;
      pcVar11 = pcVar11 + 2;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 2;
      *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
    }
    for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar3 = pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar3 = *pcVar1;
    }
    uVar5 = 0xffff;
    pcVar11 = (char *)param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (*pcVar1 != '\0');
    if (((char *)param_1)[~uVar5 - 2] == '\\') {
      pcVar10 = (char *)&DAT_1628_14d6;
      pcVar11 = local_140;
      uVar5 = 0xffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar10 + -uVar5;
      iVar7 = -1;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar1 != '\0');
      pcVar11 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar3 = pcVar11;
        pcVar11 = pcVar11 + 2;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 2;
        *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
      }
      for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar3 = pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar3 = *pcVar1;
      }
      local_7 = '\x01';
    }
    else {
      local_7 = '\0';
    }
    iVar7 = FUN_1008_1214();
    while (iVar7 == 0) {
      pcVar11 = local_244;
      uVar5 = 0xffff;
      pcVar10 = (char *)param_1;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar10 + -uVar5;
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar3 = pcVar11;
        pcVar11 = pcVar11 + 2;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 2;
        *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
      }
      for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar3 = pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar3 = *pcVar1;
      }
      if (local_7 != '\0') {
        piVar9 = local_1e;
        pcVar11 = local_244;
        uVar5 = 0xffff;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          piVar2 = piVar9;
          piVar9 = (int *)((int)piVar9 + 1);
        } while ((char)*piVar2 != '\0');
        uVar5 = ~uVar5;
        pcVar10 = (char *)((int)piVar9 - uVar5);
        iVar7 = -1;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar1 = pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (*pcVar1 != '\0');
        pcVar11 = pcVar11 + -1;
        for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          pcVar3 = pcVar11;
          pcVar11 = pcVar11 + 2;
          pcVar1 = pcVar10;
          pcVar10 = pcVar10 + 2;
          *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
        }
        for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
          pcVar3 = pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar1 = pcVar10;
          pcVar10 = pcVar10 + 1;
          *pcVar3 = *pcVar1;
        }
      }
      if ((local_27 & 0x10) == 0) {
        local_10 = local_26;
        local_e = 0;
        local_c = local_24;
        local_a = 0;
        lVar15 = (*(code *)param_4)(0x1008,local_244);
        local_6 = 0;
        if (lVar15 != 0) {
          return (int)lVar15;
        }
      }
      else {
        piVar12 = (int *)((int)(undefined8 *)&DAT_1628_14d8 + 2);
        piVar9 = local_1e;
        iVar7 = 1;
        bVar13 = true;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          piVar4 = piVar12;
          piVar12 = piVar12 + 1;
          piVar2 = piVar9;
          piVar9 = piVar9 + 1;
          bVar13 = *piVar2 == *piVar4;
        } while (bVar13);
        bVar14 = false;
        if (bVar13) {
          bVar14 = iVar7 == 0;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            piVar4 = piVar12;
            piVar12 = (int *)((int)piVar12 + 1);
            piVar2 = piVar9;
            piVar9 = (int *)((int)piVar9 + 1);
            bVar14 = (char)*piVar2 == (char)*piVar4;
          } while (bVar14);
        }
        if (!bVar14) {
          piVar12 = (int *)((int)(undefined8 *)&DAT_1628_14d8 + 4);
          piVar9 = local_1e;
          iVar7 = 1;
          bVar13 = true;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            piVar4 = piVar12;
            piVar12 = piVar12 + 1;
            piVar2 = piVar9;
            piVar9 = piVar9 + 1;
            bVar13 = *piVar2 == *piVar4;
          } while (bVar13);
          bVar14 = false;
          if (bVar13) {
            iVar7 = iVar7 + 1;
            bVar14 = iVar7 == 0;
            do {
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              piVar4 = piVar12;
              piVar12 = (int *)((int)piVar12 + 1);
              piVar2 = piVar9;
              piVar9 = (int *)((int)piVar9 + 1);
              bVar14 = (char)*piVar2 == (char)*piVar4;
            } while (bVar14);
          }
          if (((!bVar14) && (-1 < param_3)) && ((0 < param_3 || (param_2 != 0)))) {
            FUN_1618_a4a4(local_244,unaff_SS);
            iVar8 = param_3 - (uint)(param_2 == 0);
            iVar7 = FUN_1580_1204((char *)CONCAT22(unaff_SS,local_244),param_2 + -1,iVar8,param_4,
                                  param_5,param_6,param_7);
            local_6 = CONCAT22(iVar8,(undefined2)local_6);
            if (iVar8 != 0 || iVar7 != 0) {
              return iVar7;
            }
          }
        }
      }
      iVar7 = FUN_1008_1202();
    }
  }
  return 0;
}


