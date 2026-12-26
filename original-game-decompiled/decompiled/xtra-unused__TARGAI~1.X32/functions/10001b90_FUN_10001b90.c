
/* ==== FUN_10001b90 @ 10001b90 ==== 
 * signature: undefined4 __stdcall FUN_10001b90(int param_1)
 * body: 10001b90-10001c14
 */

undefined4 FUN_10001b90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001c15;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  puVar1 = (undefined4 *)FUN_10005380(0x334);
  local_8 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = FUN_100033f0(puVar1);
  }
  *(undefined4 **)(param_1 + 0x30) = puVar2;
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x18;
  *(undefined1 *)(param_1 + 0x38) = 1;
  return 0;
}


