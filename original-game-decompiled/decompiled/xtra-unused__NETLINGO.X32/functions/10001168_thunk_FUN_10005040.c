
/* ==== thunk_FUN_10005040 @ 10001168 ==== 
 * signature: int __stdcall thunk_FUN_10005040(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, char * param_7, char * param_8)
 * body: 10001168-1000116c
 * thunk to: FUN_10005040
 */

int thunk_FUN_10005040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,int param_6,char *param_7,char *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iStack_4 = -1;
  iVar2 = thunk_FUN_10004aa0(param_1,&iStack_4);
  if (iVar2 == 0) {
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iStack_4 * 0x40) = param_3;
    *(uint *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iStack_4 * 0x40) =
         2 - (uint)(param_6 == 0);
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iStack_4 * 0x40) = param_4;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iStack_4 * 0x40) = param_5;
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iStack_4 * 0x40) = param_6;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x1c + iStack_4 * 0x40) = param_2;
    iVar3 = thunk_FUN_10004b90(param_1,param_7);
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iStack_4 * 0x40) = iVar3;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iStack_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iStack_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iStack_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0xc + iStack_4 * 0x40) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x48);
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x48);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iStack_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iStack_4 * 0x40) = 0;
    iVar3 = thunk_FUN_10004b90(param_1,param_8);
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x30 + iStack_4 * 0x40) = iVar3;
  }
  return iVar2;
}


