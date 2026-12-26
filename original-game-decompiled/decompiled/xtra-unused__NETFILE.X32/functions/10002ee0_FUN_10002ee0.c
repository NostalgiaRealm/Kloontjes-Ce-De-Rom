
/* ==== FUN_10002ee0 @ 10002ee0 ==== 
 * signature: int __stdcall FUN_10002ee0(int param_1, int * param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 10002ee0-1000336e
 */

int FUN_10002ee0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5
                )

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *_Str;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  char unaff_DI;
  int *piVar12;
  bool bVar13;
  undefined1 uStack_a6;
  char cStack_a5;
  byte *pbStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 *puStack_90;
  uint uStack_7c;
  undefined4 uStack_74;
  undefined1 local_6c [76];
  int *piStack_20;
  uint *puStack_1c;
  int *piStack_18;
  
  iVar3 = *(int *)(param_1 + 4);
  uStack_7c._0_3_ = (uint3)uStack_7c & 0xffff;
  uStack_7c = (uint)(uint3)uStack_7c;
  *param_4 = 0;
  *param_5 = 0;
  puStack_90 = local_6c;
  piStack_94 = param_2;
  uStack_98 = 0x10002f25;
  iVar5 = (**(code **)(*param_2 + 0x48))();
  if (iVar5 != 0) {
    uStack_74 = 0xfa;
  }
  piStack_9c = *(int **)(iVar3 + 0xc);
  uStack_98 = uStack_74;
  uStack_a0 = 0x10002f3f;
  _Str = (byte *)(**(code **)(*piStack_9c + 0xc))();
  if (_Str == (byte *)0x0) {
    return -0x7ffbfffe;
  }
  uStack_a0 = uStack_7c;
  pbStack_a4 = _Str;
  iVar5 = (**(code **)(*param_2 + 0x4c))();
  if (iVar5 != 0) {
    (**(code **)(**(int **)(iVar3 + 0xc) + 0x10))(*(int **)(iVar3 + 0xc),_Str);
    return iVar5;
  }
  uVar8 = 0xffffffff;
  pbVar10 = _Str;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 0xffffffff;
  pcVar6 = PTR_DAT_1001aa78;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  if ((~uVar9 - 1 <= ~uVar8 - 1) && (_Str[3] == 0x3a)) {
    _Str[3] = 0;
    pbVar10 = _Str;
    pbVar11 = PTR_DAT_1001aa78;
    do {
      bVar1 = *pbVar10;
      bVar13 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_10002fd5:
        iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_10002fda;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar10[1];
      bVar13 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_10002fd5;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_10002fda:
    if (iVar5 == 0) {
      uStack_98._0_3_ = CONCAT12(1,(undefined2)uStack_98);
    }
    _Str[3] = 0x3a;
  }
  if (uStack_98._2_1_ == '\0') {
    pcVar6 = _strchr((char *)_Str,0x3f);
    if (pcVar6 == (char *)0x0) {
      uVar8 = 0xffffffff;
      pcVar6 = PTR_s_javascript_1001aa74;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      uVar9 = 0xffffffff;
      pbVar10 = _Str;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if ((~uVar8 - 1 <= ~uVar9 - 1) && (_Str[10] == 0x3a)) {
        _Str[10] = 0;
        pbVar10 = _Str;
        pbVar11 = PTR_s_javascript_1001aa74;
        do {
          bVar1 = *pbVar10;
          bVar13 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_10003060:
            iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_10003065;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar13 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_10003060;
          pbVar10 = pbVar10 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_10003065:
        if (iVar5 == 0) {
          uStack_98 = CONCAT13(1,(undefined3)uStack_98);
        }
        _Str[10] = 0x3a;
      }
    }
    else {
      uStack_98 = CONCAT13(1,(undefined3)uStack_98);
    }
  }
  (**(code **)(**(int **)(iVar3 + 0xc) + 0x10))(*(int **)(iVar3 + 0xc),_Str);
  if (uStack_a0._3_1_ == '\0') {
    piVar12 = *(int **)(iVar3 + 0x30);
    if (piVar12 != (int *)0x0) {
      do {
        if (((char)piVar12[0x11] == '\0') &&
           (iVar5 = (**(code **)(*param_2 + 0x94))(param_2,piVar12[7]), iVar5 != 0)) break;
        piVar12 = (int *)piVar12[0x14];
      } while (piVar12 != (int *)0x0);
      goto LAB_100030b2;
    }
LAB_10003110:
    if (piVar12 == (int *)0x0) goto LAB_10003118;
    iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))
                      (*(int **)(iVar3 + 8),&DAT_10018230,&DAT_100181a0,&uStack_98);
    if (iVar5 != 0) goto LAB_10003339;
    (**(code **)(**(int **)(uStack_a0 + 4) + 8))(*(int **)(uStack_a0 + 4));
    (**(code **)(**(int **)(pbStack_a4 + 4) + 8))(*(int **)(pbStack_a4 + 4));
    param_2[1] = (int)piVar12;
    (**(code **)(*piVar12 + 4))(piVar12);
    (**(code **)(*piVar12 + 4))(piVar12);
    if (((piVar12[6] == 3) && (piVar12[0x13] == 0)) && (*(int *)(iVar3 + 0x24) == 1)) {
      piVar12[6] = 1;
    }
    if (piVar12[6] == 1) {
      piVar4 = (int *)piVar12[9];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        piVar12[9] = 0;
      }
      iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))
                        (*(int **)(iVar3 + 8),&DAT_10018110,&DAT_10018100,&pbStack_a4);
      if ((iVar5 != 0) ||
         (iVar5 = (**(code **)(*(int *)pbStack_a4 + 0x10))(pbStack_a4,*(undefined4 *)(iVar3 + 0x18))
         , iVar5 != 0)) goto LAB_10003339;
      piVar12[9] = (int)pbStack_a4;
      pbStack_a4 = (byte *)0x0;
    }
    if (*(int **)(iVar3 + 0x30) != piVar12) {
      piVar4 = piVar12 + 0x15;
      if (*(int **)(iVar3 + 0x2c) == piVar12) {
        *(int *)(iVar3 + 0x2c) = *piVar4;
      }
      else {
        *(int *)(piVar12[0x14] + 0x54) = *piVar4;
      }
      *(int *)(*piVar4 + 0x50) = piVar12[0x14];
      *piVar4 = 0;
      piVar12[0x14] = *(int *)(iVar3 + 0x30);
      if (*(int *)(iVar3 + 0x30) != 0) {
        *(int **)(*(int *)(iVar3 + 0x30) + 0x54) = piVar12;
      }
      *(int **)(iVar3 + 0x30) = piVar12;
    }
  }
  else {
    piVar12 = (int *)0x0;
LAB_100030b2:
    if (piVar12 != (int *)0x0) {
      piVar4 = (int *)piVar12[10];
      if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar12 + 0x45) == '\0')) {
        iVar5 = (**(code **)(*piVar4 + 0x14))
                          (piVar4,3,&stack0xffffff74,4,s_MIOKey_FileLength_1001aa90);
        iVar7 = (**(code **)(*(int *)piVar12[10] + 0x14))
                          ((int *)piVar12[10],9,&piStack_9c,100,s_last_modified_1001aa80);
        if (iVar7 != 0) {
          unaff_DI = '\0';
        }
        if ((iVar5 != 0) && (unaff_DI == '\0')) {
          *(undefined1 *)(piVar12 + 0x11) = 1;
          piVar12 = (int *)0x0;
        }
      }
      goto LAB_10003110;
    }
LAB_10003118:
    iVar5 = (**(code **)(*param_2 + 0xa4))(param_2,&piStack_94);
    if ((((iVar5 != 0) ||
         (iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))
                            (*(int **)(iVar3 + 8),&DAT_10018110,&DAT_10018100,&pbStack_a4),
         iVar5 != 0)) ||
        (iVar5 = (**(code **)(*(int *)pbStack_a4 + 0x10))(pbStack_a4,*(undefined4 *)(iVar3 + 0x18)),
        iVar5 != 0)) ||
       (iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))
                          (*(int **)(iVar3 + 8),&DAT_10018230,&DAT_100181a0,&uStack_a0), iVar5 != 0)
       ) goto LAB_10003339;
    piVar12 = *(int **)(uStack_a0 + 4);
    piVar12[6] = 0;
    uStack_a6 = (undefined1)((uint)param_2 >> 0x10);
    cStack_a5 = (char)((uint)param_2 >> 0x18);
    piVar12[7] = (int)piStack_9c;
    piStack_9c = (int *)0x0;
    piVar12[9] = (int)pbStack_a4;
    pbStack_a4 = (byte *)0x0;
    *(undefined1 *)((int)piVar12 + 0x45) = uStack_a6;
    if (cStack_a5 != '\0') {
      *(undefined1 *)(piVar12 + 0x11) = 1;
    }
    piVar12[0x14] = *(int *)(iVar3 + 0x30);
    if (*(int *)(iVar3 + 0x30) != 0) {
      *(int **)(*(int *)(iVar3 + 0x30) + 0x54) = piVar12;
    }
    if (*(int *)(iVar3 + 0x2c) == 0) {
      *(int **)(iVar3 + 0x2c) = piVar12;
    }
    *(int **)(iVar3 + 0x30) = piVar12;
    (**(code **)(*piVar12 + 4))(piVar12);
    piVar12[0x16] = iVar3;
  }
  *(int *)(uStack_a0 + 0xc) = piVar12[0x13];
  piVar12[0x13] = uStack_a0;
  (**(code **)(*piStack_20 + 4))(piStack_20);
  *(int **)(uStack_a0 + 0x10) = piStack_20;
  *puStack_1c = uStack_a0;
  *piStack_18 = piVar12[6];
LAB_10003339:
  if (pbStack_a4 != (byte *)0x0) {
    (**(code **)(*(int *)pbStack_a4 + 8))(pbStack_a4);
    pbStack_a4 = (byte *)0x0;
  }
  if (piStack_9c != (int *)0x0) {
    (**(code **)(*piStack_9c + 8))(piStack_9c);
  }
  return iVar5;
}


