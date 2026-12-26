
/* ==== FUN_100226b2 @ 100226b2 ==== 
 * signature: int __stdcall FUN_100226b2(int param_1, int * param_2)
 * body: 100226b2-1002284b
 */

int FUN_100226b2(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58 [4];
  undefined4 local_54 [6];
  int local_3c [10];
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_100228c3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffff8c;
  local_8 = 0;
  iVar1 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_58,
                       &local_5c,&local_60,1);
  if (iVar1 == 0) {
    uVar2 = FUN_1001a128((int *)(*(int *)(param_1 + 4) + 0x30),
                         *(int **)(*(int *)(param_1 + 4) + 0x44));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x98) = uVar2;
    iVar1 = FUN_10006c70(*(int *)(*(int *)(param_1 + 4) + 0x2c));
    if (((iVar1 == 0) && (iVar1 = FUN_10006c90(*(int *)(*(int *)(param_1 + 4) + 0x2c)), iVar1 == 1))
       && (*(int *)(*(int *)(param_1 + 4) + 0x98) == 0)) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x5c) == 1) {
        FUN_10026839(0x3ec,0x10041214,local_3c);
        FUN_1001a1e8((int *)(*(int *)(param_1 + 4) + 0x30),local_3c,0);
      }
    }
    else {
      FUN_1001abe1(local_54,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),*(int *)(param_1 + 4) + 0x80,
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x98),0,0);
      FUN_100113df((void *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8),*(int *)(param_1 + 4) + 0x30
                   ,param_2,local_54);
    }
    iVar1 = FUN_1002285d();
    return iVar1;
  }
  iVar1 = FUN_1002285d();
  return iVar1;
}


