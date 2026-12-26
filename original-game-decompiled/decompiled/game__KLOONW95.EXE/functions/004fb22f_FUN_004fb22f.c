
/* ==== FUN_004fb22f @ 004fb22f ==== 
 * signature: ushort __stdcall FUN_004fb22f(void)
 * body: 004fb22f-004fb2d4
 */

ushort FUN_004fb22f(void)

{
  uint uVar1;
  int iVar2;
  
  *(int *)(*DAT_005360ac + 0x2e) = *(int *)(*DAT_005360ac + 0x2e) + 7;
  *(int *)(*DAT_005360ac + 0x32) = *(int *)(*DAT_005360ac + 0x32) + 0x773;
  *(int *)(*DAT_005360ac + 0x36) = *(int *)(*DAT_005360ac + 0x36) + 0x120d3;
  uVar1 = *(uint *)(*DAT_005360ac + 0x2e);
  if (0x26f4 < uVar1) {
    *(uint *)(*DAT_005360ac + 0x2e) = uVar1 - 0x268f;
  }
  uVar1 = *(uint *)(*DAT_005360ac + 0x32);
  if (0x18696 < uVar1) {
    *(uint *)(*DAT_005360ac + 0x32) = uVar1 - 0x15f85;
  }
  uVar1 = *(uint *)(*DAT_005360ac + 0x36);
  if (0x36dd8 < uVar1) {
    *(uint *)(*DAT_005360ac + 0x36) = uVar1 - 0x177e9;
  }
  iVar2 = *DAT_005360ac;
  *(int *)(iVar2 + 0x3a) =
       *(int *)(iVar2 + 0x2e) * *(int *)(iVar2 + 0x3a) + *(int *)(iVar2 + 0x36) +
       *(int *)(iVar2 + 0x32);
  return (ushort)((uint)*(undefined4 *)(*DAT_005360ac + 0x3a) >> 0x10) ^
         (ushort)*(undefined4 *)(*DAT_005360ac + 0x3a) & 0x3fff;
}


