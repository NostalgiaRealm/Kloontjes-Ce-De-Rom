
/* ==== FUN_10009d30 @ 10009d30 ==== 
 * signature: int __stdcall FUN_10009d30(int param_1, undefined1 * param_2, uint param_3, uint * param_4)
 * body: 10009d30-10009e67
 */

int FUN_10009d30(int param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_4 = 0;
  if (*(char *)(param_1 + 300) == '\0') {
    local_8 = -0x7ffbffb0;
    goto LAB_10009e37;
  }
  piVar2 = *(int **)(param_1 + 0x120);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_2,param_3,&local_4);
    if (iVar3 != 0) {
      local_8 = iVar3;
    }
    goto LAB_10009e37;
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    local_8 = -0x7ffbffab;
    goto LAB_10009e37;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))
                    (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  iVar4 = *(int *)(param_1 + 0x18) + param_3;
  if (iVar3 < iVar4) {
    if (*(char *)(param_1 + 0x131) != '\0') {
      iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))
                        (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar4);
      iVar3 = iVar4;
      if (iVar5 == 0) {
        local_8 = -0x7ffbfffe;
        goto LAB_10009e37;
      }
      goto LAB_10009de3;
    }
  }
  else {
LAB_10009de3:
    uVar7 = iVar3 - *(int *)(param_1 + 0x18);
    iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))
                      (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    if (param_3 != 0) {
      if (param_3 < uVar7) {
        uVar7 = param_3;
      }
      local_4 = local_4 + uVar7;
      puVar6 = (undefined1 *)(*(int *)(param_1 + 0x18) + iVar3);
      iVar3 = *(int *)(param_1 + 0x18) + uVar7;
      *(int *)(param_1 + 0x18) = iVar3;
      if (*(int *)(param_1 + 0x14) < iVar3) {
        *(int *)(param_1 + 0x14) = iVar3;
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar6 = uVar1;
        puVar6 = puVar6 + 1;
      }
    }
    if (param_3 <= local_4) goto LAB_10009e37;
  }
  local_8 = -0x7ffbffac;
LAB_10009e37:
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x10) != 0)) {
    (**(code **)(*piVar2 + 0x24))(piVar2,*(int *)(param_1 + 0x10));
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_4;
  }
  return local_8;
}


