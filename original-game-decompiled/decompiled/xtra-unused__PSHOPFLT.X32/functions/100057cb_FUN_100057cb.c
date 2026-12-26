
/* ==== FUN_100057cb @ 100057cb ==== 
 * signature: undefined2 __cdecl FUN_100057cb(int param_1)
 * body: 100057cb-10005881;10005887-100058ab
 */

undefined2 __cdecl FUN_100057cb(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined2 local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d120;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  if (((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x10) != 0)) ||
     (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_10009fc0(0xffff8a6c,0);
  }
  if (*(short *)(param_1 + 4) == 0) {
    uVar1 = FUN_10004e75(param_1);
    local_20 = (undefined2)uVar1;
  }
  else if (*(short *)(param_1 + 4) == 1) {
    uVar1 = FUN_10004fa9(param_1);
    local_20 = (undefined2)uVar1;
  }
  else {
    local_20 = 0x8a6c;
  }
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


