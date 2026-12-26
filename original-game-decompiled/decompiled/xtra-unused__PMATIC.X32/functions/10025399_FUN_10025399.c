
/* ==== FUN_10025399 @ 10025399 ==== 
 * signature: undefined __fastcall FUN_10025399(int param_1)
 * body: 10025399-1002543f
 */

void __fastcall FUN_10025399(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10025440;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001af35(local_30,10);
  local_8 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  while (puVar1 != (undefined4 *)0x0) {
    local_14 = (undefined4 *)*puVar1;
    piVar3 = (int *)puVar1[2];
    iVar2 = (**(code **)(*piVar3 + 0x80))();
    puVar1 = local_14;
    if (iVar2 != 0) {
      FUN_1001b09c(local_30,piVar3);
      puVar1 = local_14;
    }
  }
  while (local_2c != (undefined4 *)0x0) {
    local_14 = (undefined4 *)*local_2c;
    piVar3 = (int *)local_2c[2];
    if (piVar3[0x1a] != 0) {
      piVar3 = FUN_1001df50((int)piVar3);
    }
    (**(code **)(*piVar3 + 0x34))();
    local_2c = local_14;
  }
  local_8 = 0xffffffff;
  local_14 = local_2c;
  FUN_1002544a();
  *unaff_FS_OFFSET = local_10;
  return;
}


