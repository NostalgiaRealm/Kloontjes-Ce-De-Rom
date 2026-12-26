
/* ==== FUN_00476059 @ 00476059 ==== 
 * signature: undefined __stdcall FUN_00476059(void)
 * body: 00476059-004760bd
 */

void FUN_00476059(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_c = (undefined *)*puVar1;
  local_8 = puVar1[1];
  uVar2 = FUN_004796b1(&local_c);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_0047c0ad(&local_c);
    local_8 = 0;
    if ((char)uVar2 == '\0') goto LAB_004760a7;
  }
  local_8 = 1;
LAB_004760a7:
  local_c = (undefined *)0x4;
  FUN_00482f0c((int *)&local_c);
  return;
}


