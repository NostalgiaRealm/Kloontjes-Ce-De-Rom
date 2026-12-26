
/* ==== FUN_10005270 @ 10005270 ==== 
 * signature: int __stdcall FUN_10005270(int * param_1, int param_2, undefined4 param_3)
 * body: 10005270-100054d8
 */

int FUN_10005270(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *local_18;
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar5 = -0x7ffbf81f;
    goto LAB_10005293;
  }
  if ((*(int *)(param_1[1] + 0x3c) == 0) &&
     (thunk_FUN_100072c0(param_1), *(int *)(param_1[1] + 0x3c) == 0)) {
    iVar5 = -0x7ffbf438;
    goto LAB_10005293;
  }
  if (*(int *)(param_1[1] + 0x34) == 0) {
    thunk_FUN_10007260(param_1[1]);
  }
  local_10 = **(undefined4 **)(param_2 + 0x18);
  local_c = (*(undefined4 **)(param_2 + 0x18))[1];
  iVar5 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x48))
                    (*(int **)(param_1[1] + 0x24),&local_10,&local_18);
  if (iVar5 != 0) {
    local_18 = (char *)0x0;
    iVar5 = -0x7ffbf824;
    goto LAB_10005293;
  }
  switch(param_3) {
  case 1:
    FUN_10005590((int)param_1,param_2);
    break;
  case 2:
    FUN_10005850((int)param_1);
    break;
  case 3:
    piVar1 = (int *)(param_1[1] + 0x38);
    if ((*piVar1 == 0) &&
       (puVar2 = *(undefined4 **)(param_1[1] + 8),
       iVar5 = (**(code **)*puVar2)(puVar2,&DAT_10013770,piVar1), iVar5 != 0)) {
      *(undefined4 *)(param_1[1] + 0x38) = 0;
      goto LAB_10005293;
    }
    thunk_FUN_10007040((int)param_1);
    iVar5 = FUN_10004e40((int)param_1,local_18);
    iVar3 = thunk_FUN_10004b90((int)param_1,local_18);
    if (iVar5 == 0) {
      local_14 = (char *)0x0;
    }
    else {
      local_14 = (char *)(**(code **)(**(int **)(param_1[1] + 0x18) + 0x20))
                                   (*(int **)(param_1[1] + 0x18),iVar5);
    }
    iVar4 = thunk_FUN_10005040((int)param_1,iVar3,3,0,0,0,local_14,(char *)0x0);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x14))(*(int **)(param_1[1] + 0x18),iVar3);
    }
    if (iVar5 != 0) {
      FUN_10004e80(param_1,local_18);
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x24))(*(int **)(param_1[1] + 0x18),iVar5);
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x14))(*(int **)(param_1[1] + 0x18),iVar5);
      local_14 = (char *)0x0;
    }
    break;
  case 5:
    if (*(int *)(param_2 + 0x14) < 2) {
      iVar5 = -0x7ffbf81e;
LAB_10005484:
      if (iVar5 != 0) {
LAB_10005293:
        thunk_FUN_10005040((int)param_1,0,param_3,0,0,iVar5,(char *)0x0,(char *)0x0);
        if (local_18 != (char *)0x0) {
          (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))
                    (*(int **)(param_1[1] + 0x24),&local_10);
        }
        return iVar5;
      }
    }
    else {
      uStack_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      uStack_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      iVar5 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x48))
                        (*(int **)(param_1[1] + 0x24),&uStack_8,&local_14);
      if (iVar5 != 0) {
        local_14 = (char *)0x0;
        goto LAB_10005484;
      }
    }
    FUN_10005850((int)param_1);
    (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))(*(int **)(param_1[1] + 0x24),&uStack_8);
  }
  thunk_FUN_10005f30((int)param_1,0);
  if (local_18 != (char *)0x0) {
    (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))(*(int **)(param_1[1] + 0x24),&local_10);
  }
  return 0;
}


