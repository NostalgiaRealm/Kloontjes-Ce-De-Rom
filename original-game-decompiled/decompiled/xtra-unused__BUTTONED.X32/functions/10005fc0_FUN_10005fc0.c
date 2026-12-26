
/* ==== FUN_10005fc0 @ 10005fc0 ==== 
 * signature: int __stdcall FUN_10005fc0(int param_1)
 * body: 10005fc0-100065a0
 */

int FUN_10005fc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  HGLOBAL pvVar4;
  int unaff_EBX;
  int *unaff_ESI;
  int ****unaff_EDI;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int *piStack_1a8;
  int **ppiStack_1a4;
  int *local_190;
  int *local_18c;
  int *piStack_188;
  int *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined1 auStack_160 [4];
  int *piStack_15c;
  int iStack_158;
  int iStack_154;
  undefined1 auStack_150 [4];
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [4];
  int aiStack_13c [2];
  HGLOBAL pvStack_134;
  undefined1 auStack_124 [24];
  HPALETTE apHStack_10c [66];
  int iStack_4;
  
  local_190 = (int *)0x0;
  local_184 = (int *)0x0;
  local_180 = 0;
  ppiStack_1a4 = &local_190;
  local_18c = (int *)0x0;
  piStack_1a8 = (int *)&DAT_1001f1d0;
  local_178 = 0;
  local_17c = 0;
  piVar8 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*piVar8)();
  if (((iVar2 == 0) &&
      (puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8),
      iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1001f4e0,&local_190), iVar2 == 0)) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8),
     iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1001f4d0,&local_184), iVar2 == 0)) {
    pcVar6 = s_setButtonImageFromCastMember_100245b8;
    (*(code *)(*unaff_EDI)[8])(unaff_EDI,s_setButtonImageFromCastMember_100245b8,&iStack_158);
    pcVar5 = s_putImageIntoCastMember_100245a0;
    (**(code **)(*piStack_1a8 + 0x20))(piStack_1a8,s_putImageIntoCastMember_100245a0,auStack_160);
    (**(code **)(*(int *)pcVar6 + 0x20))(pcVar6,s_picture_10024598,&iStack_158);
    (**(code **)(*(int *)pcVar5 + 0x20))(pcVar5,s_bitmap_10024118,&piStack_188);
    if (iStack_4 == iStack_158) {
      uStack_170 = *(undefined4 *)(param_1 + 0xc);
      uStack_174 = *(undefined4 *)(param_1 + 8);
      iVar2 = (*(code *)(*unaff_EDI)[0x11])(unaff_EDI,&uStack_174,apHStack_10c,0xff);
      if (((iVar2 == 0) &&
          (iVar2 = (*(code *)(*unaff_EDI)[8])(unaff_EDI,apHStack_10c,&local_180), iVar2 == 0)) &&
         (iVar2 = FUN_10005e70(unaff_EDI), iVar2 == 0)) {
        if ((unaff_EBX < 1) || (8 < unaff_EBX)) {
          iVar2 = -0x7ffbf811;
        }
        else {
          uStack_16c = *(undefined4 *)(param_1 + 0x10);
          uStack_168 = *(undefined4 *)(param_1 + 0x14);
          iVar2 = (**(code **)(*local_190 + 0xc))(local_190,&uStack_16c,&local_17c);
          if (((iVar2 == 0) &&
              (iVar2 = (**(code **)(*local_184 + 0x18))(local_184,&local_18c), iVar2 == 0)) &&
             (iVar2 = (**(code **)(*local_18c + 0x44))(local_18c,&local_17c,&stack0xfffffe68),
             iVar2 == 0)) {
            piVar8 = aiStack_13c;
            (*(code *)(*unaff_EDI)[8])(unaff_EDI,s_image_10024590);
            (**(code **)(*piStack_1a8 + 0x20))(piStack_1a8,s_winDIB_10024108,&uStack_144);
            iVar3 = (**(code **)(*piVar8 + 0x14))(piVar8,&iStack_154);
            if (iVar3 == 0) {
              pvVar4 = FUN_10009690(pvStack_134);
              if (pvVar4 != (HGLOBAL)0x0) {
                apHStack_10c[0] = FUN_10009830(pvVar4);
              }
              FUN_10008e60(param_1,pvVar4,apHStack_10c[0],unaff_EBX);
              (**(code **)(*local_190 + 0x18))(local_190,aiStack_13c);
              piVar8 = *(int **)(*(int *)(param_1 + 4) + 0x18c);
              (**(code **)(*piVar8 + 0x10))(piVar8,1);
            }
            else {
              iVar2 = 0x66;
            }
          }
        }
      }
    }
    else if (iStack_154 == iStack_4) {
      uStack_170 = *(undefined4 *)(param_1 + 0xc);
      uStack_174 = *(undefined4 *)(param_1 + 8);
      iVar2 = (*(code *)(*unaff_EDI)[0x11])(unaff_EDI,&uStack_174,apHStack_10c,0xff);
      if (((iVar2 == 0) &&
          (iVar2 = (*(code *)(*unaff_EDI)[8])(unaff_EDI,apHStack_10c,&local_180), iVar2 == 0)) &&
         (iVar2 = FUN_10005e70(unaff_EDI), iVar2 == 0)) {
        uStack_16c = *(undefined4 *)(param_1 + 0x10);
        uStack_168 = *(undefined4 *)(param_1 + 0x14);
        iVar2 = (**(code **)(*local_190 + 0xc))(local_190,&uStack_16c,&local_17c);
        if (((iVar2 == 0) &&
            (iVar2 = (**(code **)(*local_184 + 0x18))(local_184,&local_18c), iVar2 == 0)) &&
           (iVar2 = (**(code **)(*local_18c + 0x44))(local_18c,&local_17c,&stack0xfffffe68),
           iVar2 == 0)) {
          piVar7 = (int *)&DAT_10024588;
          (*(code *)(*unaff_EDI)[8])(unaff_EDI,&DAT_10024588,auStack_150);
          iVar2 = (*(code *)(*ppiStack_1a4)[3])(ppiStack_1a4,piStack_15c,&uStack_16c);
          if (iVar2 == 0) {
            (**(code **)(*piVar7 + 0x38))(piVar7,&local_178,&iStack_164);
            (**(code **)(*piStack_15c + 0x30))(piStack_15c,&local_184);
            iVar2 = 0;
            if (iStack_164 != iStack_14c) {
              iVar2 = -0x7ffbf811;
              goto LAB_1000652c;
            }
          }
          else {
            (**(code **)(*piVar7 + 0x30))(piVar7,&local_178);
            iVar2 = (**(code **)(*piVar8 + 0x28))(piVar8,unaff_EDI,&piStack_1a8);
            if ((iVar2 != 0) ||
               (iVar2 = (**(code **)(*piStack_188 + 0x38))(piStack_188,local_178,iStack_164),
               iVar2 != 0)) goto LAB_1000652c;
            (**(code **)(*unaff_ESI + 8))(unaff_ESI);
            iVar2 = (**(code **)(*local_18c + 0x34))(local_18c,local_17c,&stack0xfffffe64);
            if (iVar2 != 0) goto LAB_1000652c;
          }
          (*(code *)(*unaff_EDI)[8])(unaff_EDI,s_image_10024590,&uStack_144);
          (**(code **)(*piStack_1a8 + 0x20))(piStack_1a8,s_winDIB_10024108,&iStack_154);
          if ((((((unaff_EBX == 1) &&
                 (pvVar4 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 300), pvVar4 != (HGLOBAL)0x0)) ||
                ((unaff_EBX == 2 &&
                 (pvVar4 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x134), pvVar4 != (HGLOBAL)0x0))))
               || ((unaff_EBX == 3 &&
                   (pvVar4 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x13c), pvVar4 != (HGLOBAL)0x0))))
              || (((unaff_EBX == 4 &&
                   (pvVar4 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x144), pvVar4 != (HGLOBAL)0x0))
                  || ((((unaff_EBX == 5 &&
                        (pvVar4 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x14c),
                        pvVar4 != (HGLOBAL)0x0)) ||
                       ((unaff_EBX == 6 &&
                        (pvVar4 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x154),
                        pvVar4 != (HGLOBAL)0x0)))) ||
                      ((unaff_EBX == 7 &&
                       (pvVar4 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x15c), pvVar4 != (HGLOBAL)0x0
                       )))))))) ||
             ((unaff_EBX == 8 &&
              (pvVar4 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x164), pvVar4 != (HGLOBAL)0x0)))) {
            pvVar4 = FUN_10009690(pvVar4);
            piVar8 = (int *)0x0;
            (**(code **)(*local_190 + 0x14))(local_190,uStack_144,uStack_148,pvVar4,0,0,auStack_124)
            ;
            iVar2 = (**(code **)(*piVar8 + 0x18))(piVar8,auStack_140);
          }
        }
      }
    }
    else {
      iVar2 = -0x7ffbf821;
    }
  }
LAB_1000652c:
  if (piStack_188 != (int *)0x0) {
    (**(code **)(*piStack_188 + 8))(piStack_188);
  }
  if (unaff_EDI != (int ****)0x0) {
    (*(code *)(*unaff_EDI)[2])(unaff_EDI);
  }
  if (local_190 != (int *)0x0) {
    (**(code **)(*local_190 + 8))(local_190);
  }
  if (local_184 != (int *)0x0) {
    (**(code **)(*local_184 + 8))(local_184);
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  if (local_18c != (int *)0x0) {
    (**(code **)(*local_18c + 8))(local_18c);
  }
  return iVar2;
}


