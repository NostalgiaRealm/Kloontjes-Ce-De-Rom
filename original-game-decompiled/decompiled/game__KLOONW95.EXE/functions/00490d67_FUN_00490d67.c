
/* ==== FUN_00490d67 @ 00490d67 ==== 
 * signature: undefined4 __stdcall FUN_00490d67(void)
 * body: 00490d67-00490da0
 */

undefined4 FUN_00490d67(void)

{
  undefined4 uVar1;
  int local_c;
  undefined4 local_8;
  
  local_c = DAT_00534a36;
  local_8 = DAT_00534a3a;
  uVar1 = 0;
  if (DAT_00534a36 != 2) {
    FUN_0048262f(&local_c);
    FUN_004749b6(&local_c);
    uVar1 = local_8;
  }
  return uVar1;
}


