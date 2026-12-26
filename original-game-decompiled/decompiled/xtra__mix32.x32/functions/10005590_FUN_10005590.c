
/* ==== FUN_10005590 @ 10005590 ==== 
 * signature: int __stdcall FUN_10005590(int param_1, undefined1 * param_2, uint param_3, uint * param_4)
 * body: 10005590-10005725
 */

int FUN_10005590(int param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  SIZE_T SVar4;
  LPVOID pvVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint local_c;
  HGLOBAL local_8;
  undefined4 local_4;
  
  iVar7 = 0;
  iVar2 = *(int *)(param_1 + 4);
  local_c = 0;
  if (*(char *)(param_1 + 0x18) == '\0') {
    return -0x7ffbffb0;
  }
  if (*(int *)(iVar2 + 0x18) == 1) {
    local_8 = *(HGLOBAL *)(iVar2 + 0x1c);
    SVar4 = GlobalSize(local_8);
    uVar8 = SVar4 - *(int *)(param_1 + 0xc);
    if (uVar8 != 0) {
      if (param_3 < uVar8) {
        uVar8 = param_3;
      }
      pvVar5 = GlobalLock(local_8);
      local_c = local_c + uVar8;
      puVar6 = (undefined1 *)(*(int *)(param_1 + 0xc) + (int)pvVar5);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar8;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *param_2 = uVar1;
        param_2 = param_2 + 1;
      }
      GlobalUnlock(local_8);
    }
LAB_10005677:
    if (iVar7 < 0) {
LAB_100056aa:
      if (iVar7 < 0) goto LAB_100056f2;
      if ((local_c != 0) || (param_3 == 0)) goto LAB_100056c7;
      iVar7 = -0x7ffbffac;
    }
    else {
      if (param_3 != local_c) goto LAB_10005690;
      iVar7 = 0;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x18) != 4) {
      return -0x7ffbffec;
    }
    piVar3 = *(int **)(iVar2 + 0x1c);
    local_4 = 0;
    iVar7 = (**(code **)(*piVar3 + 0x14))(piVar3,*(undefined4 *)(param_1 + 0xc),0,0,0);
    if (-1 < iVar7) {
      iVar7 = (**(code **)(*piVar3 + 0xc))(piVar3,param_2,param_3,&local_c);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + local_c;
      goto LAB_10005677;
    }
LAB_10005690:
    if (iVar7 < 0) {
LAB_100056c7:
      if ((((iVar7 < 0) || (local_c == 0)) || (param_3 < local_c)) || (param_4 == (uint *)0x0)) {
LAB_100056f2:
        if (((-1 < iVar7) && (local_c != 0)) && (local_c < param_3)) {
          if (param_4 != (uint *)0x0) goto LAB_10005714;
          iVar7 = -0x7ffbffac;
        }
      }
      else {
        iVar7 = 0;
      }
    }
    else {
      if ((local_c != 0) || (param_3 != 0)) goto LAB_100056aa;
      iVar7 = 0;
    }
  }
  if (param_4 == (uint *)0x0) {
    return iVar7;
  }
LAB_10005714:
  *param_4 = local_c;
  return iVar7;
}


