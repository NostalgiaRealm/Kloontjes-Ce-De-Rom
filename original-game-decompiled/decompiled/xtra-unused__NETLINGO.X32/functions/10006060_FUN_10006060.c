
/* ==== FUN_10006060 @ 10006060 ==== 
 * signature: bool __stdcall FUN_10006060(int param_1, int param_2)
 * body: 10006060-1000631c
 */

bool FUN_10006060(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool local_d;
  int local_c;
  uint local_8;
  uint uStack_4;
  
  iVar6 = param_2 * 0x40;
  local_d = FUN_100063d0(*(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar6),&local_c
                        );
  local_d = !local_d;
  if (!local_d) {
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar6) = 2;
  }
  if (local_c == 0) {
    piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar6);
    local_c = (**(code **)(*piVar1 + 0x3c))(piVar1,&local_8);
    if (local_c == -0x7ffbed20) {
      local_c = 0;
    }
    else if (local_c == 0) {
      if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6) == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0);
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6) = uVar2;
        if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6) == 0) {
          local_c = -0x7ffbfffe;
          goto LAB_100061f5;
        }
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uVar3 = (**(code **)(*piVar1 + 0x18))
                        (piVar1,*(undefined4 *)
                                 (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
      if (uVar3 < local_8) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar4 = (**(code **)(*piVar1 + 0x1c))
                          (piVar1,*(undefined4 *)
                                   (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6),local_8
                          );
        if (iVar4 == 0) {
          local_c = -0x7ffbfffe;
        }
        else {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          iVar4 = (**(code **)(*piVar1 + 0x20))
                            (piVar1,*(undefined4 *)
                                     (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
          piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar6);
          (**(code **)(*piVar1 + 0x14))(piVar1,uVar3 + iVar4,local_8 - uVar3,&local_c);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 0x24))
                    (piVar1,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6)
                    );
          if (uStack_4 < local_8 - uVar3) {
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar1 + 0x1c))
                      (piVar1,*(undefined4 *)
                               (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6),
                       uStack_4 + uVar3);
            local_d = true;
          }
        }
      }
    }
  }
LAB_100061f5:
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar6) = local_c;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
       *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar6);
  if (local_c == 0) {
    if (local_d == false) {
      *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar6) = 2;
      FUN_10005bf0(param_1,param_2);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar4 = (**(code **)(*piVar1 + 0x18))
                        (piVar1,*(undefined4 *)
                                 (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
      if (0x7e90 < iVar4) {
        iVar4 = 0x7e90;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x1c))
                (piVar1,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6),
                 iVar4 + 1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar5 = (**(code **)(*piVar1 + 0x20))
                        (piVar1,*(undefined4 *)
                                 (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
      *(undefined1 *)(iVar4 + iVar5) = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x24))
                (piVar1,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
      FUN_10006460(param_1,*(uint *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar6 + 0x20));
    }
  }
  else {
    local_d = false;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar6) = 2;
    iVar4 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6);
    if (iVar4 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x14))(piVar1,iVar4);
      *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6) = 0;
    }
  }
  return local_d;
}


