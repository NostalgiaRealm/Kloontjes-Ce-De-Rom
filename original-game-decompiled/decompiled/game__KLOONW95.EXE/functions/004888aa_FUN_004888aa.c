
/* ==== FUN_004888aa @ 004888aa ==== 
 * signature: undefined __stdcall FUN_004888aa(char param_1)
 * body: 004888aa-0048893e
 */

void FUN_004888aa(char param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  byte local_11c [264];
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  sVar1 = (short)DAT_00534982 + -1;
  if (sVar1 < 1) {
    FUN_004816f0(0x15);
  }
  else {
    if (sVar1 == 1) {
      local_8 = 1;
      sVar1 = 2;
    }
    else {
      uVar2 = FUN_00483075(2,4,&local_8);
      if ((char)uVar2 == '\0') {
        return;
      }
      sVar1 = 3;
    }
    uVar2 = FUN_00483075(sVar1,1,(int *)&local_c);
    if ((char)uVar2 != '\0') {
      FUN_004821a8(local_c,local_11c);
      sVar1 = 0;
      if (param_1 != '\0') {
        uVar3 = FUN_00498ee9((short)local_8,local_11c);
        sVar1 = (short)uVar3;
      }
      local_14 = 4;
      local_10 = (int)sVar1;
      FUN_00482f0c(&local_14);
    }
  }
  return;
}


