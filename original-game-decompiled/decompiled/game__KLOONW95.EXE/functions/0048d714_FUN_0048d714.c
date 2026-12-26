
/* ==== FUN_0048d714 @ 0048d714 ==== 
 * signature: undefined __stdcall FUN_0048d714(void)
 * body: 0048d714-0048d781
 */

void FUN_0048d714(void)

{
  uint uVar1;
  short local_10 [2];
  int local_c;
  int local_8;
  
  uVar1 = FUN_0048bee5(local_10,FUN_00492f8a,0x43);
  if ((char)uVar1 != '\0') {
    local_8 = FUN_00492f7c((undefined4 *)local_10);
    if (local_8 == 0) {
      FUN_004816b1(0x43);
    }
    else {
      local_c = 6;
      FUN_0048262f(&local_c);
      FUN_00482f0c(&local_c);
    }
  }
  return;
}


