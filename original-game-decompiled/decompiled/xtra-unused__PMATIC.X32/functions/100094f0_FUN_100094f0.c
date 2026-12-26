
/* ==== FUN_100094f0 @ 100094f0 ==== 
 * signature: uint __stdcall FUN_100094f0(int param_1)
 * body: 100094f0-100095ba
 */

uint FUN_100094f0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_50 [12];
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  uint local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100095bb;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  local_18 = (void *)0x0;
  local_20 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xb8))(piVar1,&local_1c);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar3 = (**(code **)(*piVar1 + 0xa8))(piVar1,&local_20,&local_18);
  if (iVar3 == 0) {
    FUN_1001c574(local_50);
    local_8 = 0;
    FUN_1001ca9a(local_50,local_18);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x3c);
    local_14 = FUN_1000c400((void *)*puVar2,puVar2[1],local_50);
    FUN_1001cac8((int)local_50);
    local_8 = 0xffffffff;
    FUN_100095c5();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xbc))(piVar1,local_1c);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


