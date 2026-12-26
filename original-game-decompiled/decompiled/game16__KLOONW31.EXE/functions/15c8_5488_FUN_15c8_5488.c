
/* ==== FUN_15c8_5488 @ 15c8:5488 ==== 
 * signature: undefined __stdcall16far FUN_15c8_5488(int * param_1)
 * body: 15c8:5488-15c8:54ab;15c8:550e-15c8:5512;15c8:5514-15c8:557e;15c8:5580-15c8:5606;15c8:5608-15c8:569c;15c8:569e-15c8:56aa;15c8:56ac-15c8:5714;15c8:5716-15c8:5772;15c8:5774-15c8:5784;15c8:5786-15c8:57f8;15c8:57fa-15c8:589e;15c8:58a0-15c8:58ca;15c8:58cc-15c8:5924
 */

void __stdcall16far FUN_15c8_5488(int *param_1)

{
  uint *puVar1;
  char *pcVar2;
  long *plVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int extraout_DX;
  char *pcVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  long lVar11;
  undefined4 uVar12;
  byte local_10e;
  char local_10d [261];
  uint local_8;
  undefined4 local_6;
  
  plVar3 = (long *)*param_1;
  iVar6 = ((int *)param_1)[1];
  local_6 = (long *)CONCAT22(iVar6,(long *)local_6);
  switch(((int *)param_1)[4]) {
  case 0:
    FUN_15c8_5020((int *)param_1,param_1._2_2_);
    break;
  default:
    goto LAB_15c8_5916;
  case 3:
    FUN_15c8_43cc(*(long **)((int *)param_1 + 5),param_1);
    uVar10 = *(undefined4 *)((int *)param_1 + 2);
    uVar12 = 1;
    goto code_r0x15c8553f;
  case 4:
    FUN_15c8_4076((int)*(undefined4 *)((int *)param_1 + 5),
                  (int)((ulong)*(undefined4 *)((int *)param_1 + 5) >> 0x10),param_1);
    break;
  case 5:
    FUN_15c8_3f7e((undefined4 *)(int *)param_1,param_1._2_2_);
    break;
  case 6:
    FUN_15c8_486c(*(long *)((int)*(undefined4 *)param_1 + 4),param_1);
    break;
  case 7:
    iVar6 = FUN_1608_b170(*(undefined4 *)((int *)param_1 + 2));
    if (iVar6 == 0) {
      return;
    }
    goto LAB_15c8_5916;
  case 8:
    cVar5 = FUN_15c0_eda2((int *)CONCAT22(iVar6,plVar3));
    if (cVar5 != '\0') {
      return;
    }
    goto LAB_15c8_5916;
  case 10:
    local_6 = (long *)CONCAT22(iVar6,plVar3);
    lVar11 = FUN_15c0_f3d4(0x104,ZEXT24(&local_10e) << 0x10,CONCAT22(0x10,unaff_SS),
                           (long *)CONCAT22(iVar6,plVar3));
    if ((lVar11 == 0) && (cVar5 = FUN_15c0_eda2((int *)local_6), cVar5 == '\0')) {
      FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_10e),(char *)0x2f9a,
                    (uint *)&UINT_1628_1620);
      if (local_10e == 0xff) {
        pcVar9 = local_10d;
        uVar8 = 0xffff;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar2 = pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar2 != '\0');
        uVar8 = ~uVar8 - 1;
        local_8 = uVar8;
      }
      else {
        uVar8 = (uint)local_10e;
      }
      FUN_15c0_f450(uVar8 + 2,CONCAT22(&local_10e,(int)(uVar8 + 2) >> 0xf),CONCAT22(0x10,unaff_SS),
                    (int *)local_6);
      FUN_1220_0596(9,*(long *)((int *)param_1 + 2));
    }
    goto LAB_15c8_5636;
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
LAB_15c8_5636:
    FUN_1040_074c(param_1);
    break;
  case 0xd:
    *(undefined4 *)((int *)param_1)[5] = 0x6564694d;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0x736e6420;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 8) = 0x63757074;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 0xc) = 0x736e6448;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 0x10) = 0x736e6453;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 0x14) = 0;
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 0xe:
    ((int *)param_1 + 0xd)[0] = 0x6420;
    ((int *)param_1 + 0xd)[1] = 0x736e;
    break;
  case 0x10:
    if (plVar3[4] != 0) {
      FUN_1058_0774((long *)plVar3[4]);
      plVar3[4] = 0;
    }
    if (plVar3[6] != 0) {
      FUN_1058_0774((long *)plVar3[6]);
      plVar3[6] = 0;
    }
    if (plVar3[7] != 0) {
      FUN_1058_0774((long *)plVar3[7]);
      plVar3[7] = 0;
    }
    goto LAB_15c8_5916;
  case 0x11:
    plVar3[1] = 0;
    plVar3[4] = *(long *)((int *)param_1 + 0xb);
    plVar3[5] = 0;
    plVar3[6] = 0;
    plVar3[7] = 0;
    uVar10 = *(undefined4 *)((int *)param_1 + 2);
    uVar12 = 0x10000;
code_r0x15c8553f:
    FUN_15c8_39de((int)uVar12,(char)((ulong)uVar12 >> 0x10),uVar10);
    break;
  case 0x12:
    FUN_15c8_5348((int *)param_1,param_1._2_2_);
    break;
  case 0x13:
    FUN_15c8_493c(param_1);
    return;
  case 0x14:
    FUN_15c8_4bc8((undefined4 *)param_1);
    return;
  case 0x18:
    ((int *)param_1 + 0xd)[0] = 0x40;
    ((int *)param_1 + 0xd)[1] = 0;
    if ((plVar3[4] != 0) && (*(long *)plVar3[4] != 0)) {
      uVar10 = FUN_1608_b1f8(*(undefined4 *)((int *)param_1 + 2));
      puVar1 = (uint *)((int *)param_1 + 0xd);
      uVar8 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar10;
      ((int *)param_1)[0xe] =
           ((int *)param_1)[0xe] + (int)((ulong)uVar10 >> 0x10) + (uint)CARRY2(uVar8,(uint)uVar10);
      return;
    }
    if (((*(byte *)((int)plVar3 + 0xd) & 8) == 0) || (plVar3[5] == 0)) {
      cVar5 = FUN_15c0_eda2((int *)CONCAT22(iVar6,plVar3));
      if (cVar5 != '\0') {
        ((int *)param_1 + 0xd)[0] = 0;
        ((int *)param_1 + 0xd)[1] = 0;
        return;
      }
      lVar11 = FUN_13e0_088e((undefined4 *)(int *)param_1,param_1._2_2_);
LAB_15c8_5803:
      ((int *)param_1)[0xd] = (int)lVar11;
      ((int *)param_1)[0xe] = (int)((ulong)lVar11 >> 0x10);
      return;
    }
    goto LAB_15c8_5916;
  case 0x21:
    piVar4 = (int *)((int *)param_1)[5];
    local_6._2_2_ = ((int *)param_1)[6];
    FUN_1050_1856(param_1);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      lVar11 = FUN_15c8_3a56(3,(int *)CONCAT22(local_6._2_2_,piVar4),
                             *(undefined4 *)((int *)param_1 + 2));
      goto LAB_15c8_5803;
    }
    break;
  case 0x22:
    piVar4 = (int *)((int *)param_1)[5];
    local_6._2_2_ = ((int *)param_1)[6];
    FUN_1050_1856(param_1);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      lVar11 = FUN_15c8_3b20(piVar4,local_6._2_2_,*(long *)((int *)param_1 + 2));
      goto LAB_15c8_5803;
    }
    break;
  case 0x25:
    FUN_1050_1856(param_1);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      lVar11 = FUN_15c8_3dfa(*(uint **)((int *)param_1 + 5));
      goto LAB_15c8_5803;
    }
    break;
  case 0x30:
    iVar7 = FUN_1608_b170(*(undefined4 *)((int *)param_1 + 2));
    if (iVar7 == 0) {
      return;
    }
    if (plVar3[6] != 0) {
      FUN_1058_0774((long *)plVar3[6]);
      plVar3[6] = 0;
      iVar6 = extraout_DX;
    }
    iVar7 = FUN_1010_0052(*(undefined4 *)((int *)param_1 + 2));
    *(byte *)(iVar7 + 0xd) = *(byte *)(iVar7 + 0xd) & 0xf7;
LAB_15c8_5916:
    FUN_1050_1856(param_1);
  }
  return;
}


