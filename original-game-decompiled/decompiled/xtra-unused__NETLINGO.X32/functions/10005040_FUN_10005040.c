
/* ==== FUN_10005040 @ 10005040 ==== 
 * signature: int __stdcall FUN_10005040(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, char * param_7, char * param_8)
 * body: 10005040-100051bc
 */

int FUN_10005040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6,char *param_7,char *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = -1;
  iVar2 = thunk_FUN_10004aa0(param_1,&local_4);
  if (iVar2 == 0) {
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + local_4 * 0x40) = param_3;
    *(uint *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + local_4 * 0x40) =
         2 - (uint)(param_6 == 0);
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + local_4 * 0x40) = param_4;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + local_4 * 0x40) = param_5;
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + local_4 * 0x40) = param_6;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x1c + local_4 * 0x40) = param_2;
    iVar3 = thunk_FUN_10004b90(param_1,param_7);
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + local_4 * 0x40) = iVar3;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + local_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + local_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + local_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0xc + local_4 * 0x40) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x48);
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x48);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + local_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + local_4 * 0x40) = 0;
    iVar3 = thunk_FUN_10004b90(param_1,param_8);
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x30 + local_4 * 0x40) = iVar3;
  }
  return iVar2;
}


