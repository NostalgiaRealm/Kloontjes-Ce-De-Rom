
/* ==== FUN_10022447 @ 10022447 ==== 
 * signature: int __stdcall FUN_10022447(int param_1, int * param_2)
 * body: 10022447-1002262e
 */

int FUN_10022447(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_3c [10];
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10022697;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffff8c;
  local_8 = 0;
  iVar2 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),
                       &stack0xffffffa8,(undefined4 *)&stack0xffffffa4,
                       (undefined4 *)&stack0xffffffa0,1);
  if (iVar2 != 0) {
    iVar2 = FUN_10022640();
    return iVar2;
  }
  iVar2 = FUN_10006c70(*(int *)(*(int *)(param_1 + 4) + 0x2c));
  if (iVar2 == 0) {
    iVar2 = FUN_10006c90(*(int *)(*(int *)(param_1 + 4) + 0x2c));
    if (iVar2 == 1) {
      FUN_1000f3b0(*(int **)(*(int *)(param_1 + 4) + 0x18),*(int *)(param_1 + 4) + 0x20,0x5c,
                   s_RedEye_PopupGlobals_100411e8,8);
      piVar1 = (int *)(*(int *)(param_1 + 4) + 0x60);
      *piVar1 = *piVar1 + 1;
      if (*(int *)(*(int *)(param_1 + 4) + 0x60) == 1) {
        iVar2 = FUN_10006c70(*(int *)(*(int *)(param_1 + 4) + 0x2c));
        if (iVar2 == 0) {
          FUN_10026839(0x3ec,0x100411fc,local_3c);
          FUN_1001a1e8((int *)(*(int *)(param_1 + 4) + 0x30),local_3c,0);
        }
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x5c) == *(int *)(*(int *)(param_1 + 4) + 0x60)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x60) = 0;
      }
      FUN_1000f54a(*(int **)(*(int *)(param_1 + 4) + 0x18),*(int *)(param_1 + 4) + 0x20,0x5c,
                   s_RedEye_PopupGlobals_10041200,8);
    }
  }
  FUN_1001abe1((undefined4 *)&stack0xffffffac,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),*(int *)(param_1 + 4) + 0x80,
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x98),0,0);
  FUN_10011605((void *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8),*(int *)(param_1 + 4) + 0x30,
               param_2,&stack0xffffffac);
  iVar2 = FUN_10022640();
  return iVar2;
}


