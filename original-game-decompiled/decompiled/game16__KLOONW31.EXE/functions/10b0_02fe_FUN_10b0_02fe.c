
/* ==== FUN_10b0_02fe @ 10b0:02fe ==== 
 * signature: uint __stdcall16far FUN_10b0_02fe(ulong param_1)
 * body: 10b0:02fe-10b0:0368;10b0:036a-10b0:039c
 */

/* WARNING: Removing unreachable block (ram,0x10b00338) */
/* WARNING: Removing unreachable block (ram,0x10b0035e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far FUN_10b0_02fe(ulong param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int local_a;
  ulong local_6;
  
  lVar2 = DAT_1628_0b50 - DAT_1628_0b48;
  local_a = (int)lVar2;
  local_6 = param_1;
  if (DAT_1628_0b62 < DAT_1628_0b54) {
    local_6 = param_1 - lVar2;
  }
  uVar3 = local_6 & 0xffff;
  if (0 < (long)local_6) {
    uVar1 = FUN_1318_016e(local_6);
    uVar3 = (ulong)uVar1;
    if ((char)uVar1 != '\0') goto LAB_10b0_0397;
    if (_DAT_1628_26cc != (code *)0x0) {
      lVar4 = (*_DAT_1628_26cc)(0x1318,local_6);
      uVar1 = (uint)lVar4;
      if (lVar4 < (long)local_6) goto LAB_10b0_0363;
    }
    uVar3 = param_1;
    if (local_6 != param_1) {
      uVar3 = (ulong)(uint)((int)param_1 - local_a);
      local_6 = param_1 - lVar2;
    }
    if (0 < (long)local_6) {
      uVar1 = FUN_1318_016e(local_6);
      uVar3 = (ulong)uVar1;
      if ((char)uVar1 == '\0') {
LAB_10b0_0363:
        return uVar1 & 0xff00;
      }
    }
  }
LAB_10b0_0397:
  return (uint)CONCAT31((int3)(uVar3 >> 8),1);
}


