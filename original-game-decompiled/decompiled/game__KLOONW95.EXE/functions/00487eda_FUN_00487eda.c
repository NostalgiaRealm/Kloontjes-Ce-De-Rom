
/* ==== FUN_00487eda @ 00487eda ==== 
 * signature: undefined __stdcall FUN_00487eda(void)
 * body: 00487eda-00487f4c
 */

void FUN_00487eda(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  short local_18 [6];
  undefined *local_c;
  undefined4 local_8;
  
  _memset(local_18,0,10);
  if ((short)DAT_00534982 == 1) {
    puVar2 = (undefined4 *)(*DAT_00534972 + -8 + DAT_0053497a);
    local_c = (undefined *)*puVar2;
    local_8 = puVar2[1];
    uVar1 = FUN_0048f4c4(&local_c,local_18);
    if ((char)uVar1 != '\0') {
      FUN_00496a6c(0,local_18);
    }
    FUN_00482f0c((int *)0x0);
  }
  else {
    FUN_004816f0(0x15);
  }
  return;
}


