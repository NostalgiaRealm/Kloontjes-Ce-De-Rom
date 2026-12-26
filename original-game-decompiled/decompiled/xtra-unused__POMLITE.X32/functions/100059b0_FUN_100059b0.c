
/* ==== FUN_100059b0 @ 100059b0 ==== 
 * signature: undefined4 __stdcall FUN_100059b0(int param_1)
 * body: 100059b0-10005a82
 */

undefined4 FUN_100059b0(int param_1)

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
  pcStack_c = FUN_10005a83;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 1;
  local_14 = (void *)0x0;
  local_20 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xb8))(piVar1,&local_1c);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0xa8))(piVar1,&local_20,&local_14);
  if (iVar2 == 0) {
    FUN_100135a4(local_50);
    local_8 = 0;
    FUN_10013aca(local_50,local_14);
    FUN_10003f10(*(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4),(int)local_50);
    FUN_10013af8((int)local_50);
    local_8 = 0xffffffff;
    FUN_10005a8d();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xbc))(piVar1,local_1c);
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


