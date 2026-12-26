
/* ==== FUN_15e0_cb78 @ 15e0:cb78 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_cb78(int * param_1, int * param_2, long param_3, long * param_4, undefined2 param_5, undefined4 param_6, int param_7)
 * body: 15e0:cb78-15e0:cb9c;15e0:cb9e-15e0:cc02;15e0:cc28-15e0:cc48;15e0:cc4a-15e0:cc5a;15e0:cc5c-15e0:ccfc;15e0:ccfe-15e0:cd1e;15e0:cd20-15e0:cd7e;15e0:cd80-15e0:cda8;15e0:cdaa-15e0:cdda;15e0:cddc-15e0:cdfc;15e0:cdfe-15e0:ce14;15e0:ce16-15e0:ce4e;15e0:ce50-15e0:ce5e;15e0:ce60-15e0:ce84;15e0:ce86-15e0:ce98;15e0:ce9a-15e0:cec2;15e0:cec4-15e0:cf3a;15e0:cf3c-15e0:cf4a;15e0:cf4c-15e0:cf56;15e0:cf58-15e0:cfea;15e0:cfec-15e0:d04a
 */

undefined2 __stdcall16far
FUN_15e0_cb78(int *param_1,int *param_2,long param_3,long *param_4,undefined2 param_5,
             undefined4 param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  long lVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_6;
  
  local_6._3_1_ = '\0';
  if ((param_7 == 5) || (param_7 == 0xb)) {
    local_6._3_1_ = '\x01';
  }
  iVar2 = (int)param_6;
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  piVar4 = (int *)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_7 != 1) {
    if (local_6._3_1_ == '\0') {
      lVar3 = FUN_15e0_c78a(param_3,*param_4,iVar2,uVar6);
      *(int *)param_4 = (int)lVar3;
      *(undefined2 *)((int)param_4 + 2) = (int)((ulong)lVar3 >> 0x10);
    }
    lVar3 = FUN_15e0_c7ce(local_6._3_1_,piVar4,uVar5,param_3,*param_4,param_6);
    *(int *)param_4 = (int)lVar3;
    *(undefined2 *)((int)param_4 + 2) = (int)((ulong)lVar3 >> 0x10);
    FUN_15e0_ca16(piVar4,uVar5);
    in_DX = extraout_DX;
  }
  switch(param_7) {
  case 0:
    if (*param_2 == 0xd) {
      return 0x12;
    }
    if (*param_2 != 1) {
      if (*param_2 != 4) {
        return 0x11;
      }
      iVar2 = piVar4[0x11];
      *param_1 = iVar2;
      if ((iVar2 != 2) || (*(char *)((int)(int *)param_1 + 0x217) != '\0')) {
        return 2;
      }
    }
    return 1;
  case 1:
    local_6 = *param_4;
    while ((local_6 < param_3 && (*(char *)((uint)local_6 + iVar2) != '\r'))) {
      local_6 = local_6 + 1;
    }
    if (local_6 < param_3) {
      local_6 = local_6 + 1;
    }
    if ((local_6._2_2_ <= param_3._2_2_) &&
       (((local_6._2_2_ < param_3._2_2_ || ((uint)local_6 < (uint)param_3)) &&
        (*(char *)(iVar2 + (uint)local_6) == '\n')))) {
      local_6 = local_6 + 1;
    }
    *param_4 = local_6;
    return 0x12;
  case 2:
    if (*param_2 == 2) {
      return 3;
    }
    break;
  case 3:
    ((int *)param_1)[0x108] = 3;
    if (*param_2 == 0) {
      return 5;
    }
    if ((((*param_2 != 3) && (*param_2 != 4)) && (*param_2 != 8)) &&
       ((*param_2 != 9 && (*param_2 != 10)))) {
      if (*param_2 == 7) {
        ((int *)param_1)[0x108] = 2;
        return 6;
      }
      return 0x11;
    }
    FUN_1608_4ac8((byte *)((int *)param_1 + 1),param_1._2_2_,(byte *)CONCAT22(uVar5,piVar4 + 1));
    return 4;
  case 4:
    if (*param_2 == 7) {
      return 6;
    }
    return 0x11;
  case 5:
    if (*param_2 == 6) {
      FUN_1608_4ac8((byte *)((int *)param_1 + 1),param_1._2_2_,(byte *)CONCAT22(uVar5,piVar4 + 1));
      return 7;
    }
    break;
  case 6:
    if (*param_2 == 4) {
      ((int *)param_1)[0x84] = piVar4[0x11];
      return 8;
    }
    break;
  case 7:
    if (*param_2 == 0) {
      return 4;
    }
    return 0x11;
  case 8:
    if (*param_2 == 2) {
      if (((int *)param_1)[0x108] == 2) {
        return 0xf;
      }
      return 9;
    }
    break;
  case 9:
    if (*param_2 == 0) {
      return 0xb;
    }
    if (((*param_2 != 3) && (*param_2 != 4)) &&
       ((*param_2 != 8 && ((*param_2 != 9 && (*param_2 != 10)))))) {
      return 0x11;
    }
    FUN_1608_4ac8((byte *)((int *)param_1 + 0x85),param_1._2_2_,(byte *)CONCAT22(uVar5,piVar4 + 1));
    return 10;
  case 10:
    if (*param_2 == 8) {
      return 0xc;
    }
    if (*param_2 == 0xb) {
      if (2000 < *(long *)(piVar4 + 0x11)) {
        return 0x11;
      }
      ((int *)param_1)[0x109] = piVar4[0x11];
      return 0xd;
    }
    if (*param_2 == 1) {
      return 1;
    }
    if (*param_2 == 0xd) {
      return 0x12;
    }
    return 0x11;
  case 0xb:
    if (*param_2 == 6) {
      FUN_1608_4ac8((byte *)((int *)param_1 + 0x85),param_1._2_2_,(byte *)CONCAT22(uVar5,piVar4 + 1)
                   );
      return 0xe;
    }
    break;
  case 0xc:
    if (*param_2 == 9) {
      *(undefined1 *)((int *)param_1 + 0x10b) = 1;
      return 0xf;
    }
    if (*param_2 != 10) {
      return 0x11;
    }
    *(undefined1 *)((int *)param_1 + 0x10b) = 0;
    return 0xf;
  case 0xd:
    if (*param_2 == 7) {
      return 0x10;
    }
    break;
  case 0xe:
    if (*param_2 == 0) {
      return 10;
    }
    return 0x11;
  case 0xf:
    if (*param_2 == 0xb) {
      ((int *)param_1)[0x109] = piVar4[0x11];
      return 0xd;
    }
    if (*param_2 != 1) {
      if (*param_2 == 0xd) {
        return 0x12;
      }
      return 0x11;
    }
    return 1;
  case 0x10:
    if (*param_2 == 0xb) {
      if (((int *)param_1)[0x108] == 2) {
        if ((*(long *)((int *)param_1 + 0x10c) == 0) &&
           (*(char *)((int)(int *)param_1 + 0x217) == '\0')) {
          puVar1 = FUN_15e0_d50e();
          ((int *)param_1)[0x10c] = (int)puVar1;
          ((int *)param_1)[0x10d] = in_DX;
        }
        if ((((*(long *)((int *)param_1 + 0x10c) != 0) && (0x7f < ((int *)param_1)[0x109])) &&
            (((int *)param_1)[0x109] < 0x100)) &&
           ((0x7f < *(long *)(piVar4 + 0x11) && (*(long *)(piVar4 + 0x11) < 0x100)))) {
          *(undefined1 *)
           ((int)**(undefined4 **)((int *)param_1 + 0x10c) + (uint)*(byte *)((int *)param_1 + 0x109)
           ) = (char)piVar4[0x11];
        }
      }
      else {
        if ((*(long *)((int *)param_1 + 0x10c) == 0) &&
           (*(char *)((int)(int *)param_1 + 0x217) == '\0')) {
          iVar2 = FUN_15e0_d4fe();
          ((int *)param_1)[0x10c] = iVar2;
          ((int *)param_1)[0x10d] = in_DX;
        }
        FUN_15e0_d5bc(piVar4[0x11],((int *)param_1)[0x109],*(int **)((int *)param_1 + 0x10c));
      }
      ((int *)param_1)[0x109] = 0;
      return 0xf;
    }
    break;
  case 0x11:
    ((int *)param_1)[0x10a] = 1;
    return 0x12;
  default:
    return 0x11;
  }
  return 0x11;
}


