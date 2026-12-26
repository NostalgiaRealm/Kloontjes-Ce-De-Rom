
/* ==== FUN_10009bd0 @ 10009bd0 ==== 
 * signature: int __stdcall FUN_10009bd0(int param_1, undefined1 * param_2, uint param_3, uint * param_4)
 * body: 10009bd0-10009ccd
 */

int FUN_10009bd0(int param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_4 = 0;
  if (*(char *)(param_1 + 300) == '\0') {
    local_8 = -0x7ffbffb0;
  }
  else {
    piVar2 = *(int **)(param_1 + 0x120);
    if (piVar2 == (int *)0x0) {
      if (*(int *)(param_1 + 0x124) == 2) {
        local_8 = -0x7ffbffab;
      }
      else {
        uVar5 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18);
        iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))
                          (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
        if (uVar5 != 0) {
          if (param_3 < uVar5) {
            uVar5 = param_3;
          }
          local_4 = local_4 + uVar5;
          puVar4 = (undefined1 *)(iVar3 + *(int *)(param_1 + 0x18));
          *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar5;
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *param_2 = uVar1;
            param_2 = param_2 + 1;
          }
        }
        if (((local_4 == 0) && (param_3 != 0)) || ((local_4 < param_3 && (param_4 == (uint *)0x0))))
        {
          local_8 = -0x7ffbffac;
        }
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,param_2,param_3,&local_4);
      if (iVar3 != 0) {
        local_8 = iVar3;
      }
    }
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x10) != 0)) {
    (**(code **)(*piVar2 + 0x24))(piVar2,*(int *)(param_1 + 0x10));
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_4;
  }
  return local_8;
}


