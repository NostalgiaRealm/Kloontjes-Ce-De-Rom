
/* ==== FUN_100239c3 @ 100239c3 ==== 
 * signature: int __stdcall FUN_100239c3(int param_1, undefined4 param_2, short param_3, int param_4, undefined4 param_5)
 * body: 100239c3-10023b17
 */

int FUN_100239c3(int param_1,undefined4 param_2,short param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_44 [2];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 local_2c [6];
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10023b81;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffac;
  local_3c = 0;
  local_8 = 0;
  local_3c = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x34,*(int **)(*(int *)(param_1 + 4) + 8),local_30
                          ,&local_34,&local_38,1);
  if (local_3c != 0) {
    iVar1 = FUN_10023b29();
    return iVar1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x84);
  local_44[0] = 0;
  local_3c = FUN_1000d717(*(int *)(param_1 + 4) + 0x34,*(void **)(*(int *)(param_1 + 4) + 0x28),
                          local_44);
  if (local_3c != 0) {
    iVar1 = FUN_10023b29();
    return iVar1;
  }
  FUN_1001abe1(local_2c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x30),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x80),0,
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x78),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x88));
  local_3c = FUN_10025710(*(void **)(*(int *)(param_1 + 4) + 0x2c),
                          (undefined4 *)(*(int *)(param_1 + 4) + 0x34),param_2,param_3,param_4,
                          param_5,(int *)&DAT_10039c28,local_2c);
  iVar1 = FUN_10023b29();
  return iVar1;
}


