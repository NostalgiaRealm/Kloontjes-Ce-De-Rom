
/* ==== FUN_0047cac6 @ 0047cac6 ==== 
 * signature: undefined __stdcall FUN_0047cac6(void)
 * body: 0047cac6-0047cba8
 */

void FUN_0047cac6(void)

{
  int iVar1;
  size_t _Size;
  uint *puVar2;
  short sVar3;
  int local_c;
  uint *local_8;
  
  local_c = *(int *)(*DAT_00534972 + DAT_0053497a + -8);
  local_8 = *(uint **)(*DAT_00534972 + DAT_0053497a + -4);
  DAT_0053497a = DAT_0053497a + -8;
  FUN_004749b6(&local_c);
  FUN_004749b6(&DAT_0053497e);
  if ((local_c == 1) && (DAT_0053497e == 1)) {
    iVar1 = FUN_005038a0(local_8);
    iVar1 = iVar1 + -1;
    _Size = FUN_005038a0(DAT_00534982);
    puVar2 = FUN_0050386e(local_8,iVar1 + _Size + 1);
    if (puVar2 != (uint *)0x0) {
      *(undefined1 *)(*local_8 + iVar1) = 0x20;
      FID_conflict__memcpy((void *)(*local_8 + iVar1 + 1),(void *)*DAT_00534982,_Size);
      FUN_00502f5f(DAT_00534982);
      DAT_0053497e = local_c;
      DAT_00534982 = local_8;
      return;
    }
    FUN_004825f0(local_c,local_8);
    sVar3 = 3;
  }
  else {
    FUN_004825f0(local_c,local_8);
    sVar3 = 10;
  }
  FUN_004816f0(sVar3);
  return;
}


