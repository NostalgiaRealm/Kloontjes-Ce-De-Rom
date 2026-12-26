
/* ==== FUN_00488ebd @ 00488ebd ==== 
 * signature: undefined __stdcall FUN_00488ebd(void)
 * body: 00488ebd-00488f37
 */

void FUN_00488ebd(void)

{
  undefined4 uVar1;
  byte local_118 [264];
  int local_10;
  int local_c;
  uint *local_8;
  
  uVar1 = FUN_00483075(1,1,(int *)&local_8);
  if ((char)uVar1 != '\0') {
    local_118[1] = 0;
    local_118[0] = 0;
    FUN_005038de(local_8);
    FUN_004b200d((char *)*local_8,local_118);
    FUN_00503904(local_8);
    local_c = FUN_00482210(local_118);
    local_10 = 1;
    if (local_c == 0) {
      local_10 = 4;
    }
    FUN_00482f0c(&local_10);
  }
  return;
}


