
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(int param_1)
 * body: 10001000-1000107d
 */

undefined4 FUN_10001000(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d000;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_100010c6();
    return uVar2;
  }
  local_8 = 0;
  FUN_10010682((undefined4 *)(param_1 + 0x18),*(undefined4 **)(param_1 + 8));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_100010c6();
  return uVar2;
}


