
/* ==== FUN_10009680 @ 10009680 ==== 
 * signature: undefined4 __stdcall FUN_10009680(int param_1)
 * body: 10009680-10009752
 */

undefined4 FUN_10009680(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_50 [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009753;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 1;
  local_14 = (void *)0x0;
  local_20 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xb8))(piVar1,&local_1c);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0xa8))(piVar1,&local_20,&local_14);
  if (iVar2 == 0) {
    FUN_1001c574(local_50);
    local_8 = 0;
    FUN_1001ca9a(local_50,local_14);
    FUN_100066d0(*(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4),(int)local_50);
    FUN_1001cac8((int)local_50);
    local_8 = 0xffffffff;
    FUN_1000975d();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xbc))(piVar1,local_1c);
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


