
/* ==== FUN_00488caf @ 00488caf ==== 
 * signature: undefined __stdcall FUN_00488caf(void)
 * body: 00488caf-00488d62
 */

void FUN_00488caf(void)

{
  undefined4 uVar1;
  short sVar2;
  byte local_218 [264];
  byte local_110 [264];
  uint *local_8;
  
  if ((short)DAT_00534982 < 1) {
    FUN_004816f0(0x19);
  }
  else {
    if ((short)DAT_00534982 == 1) {
      FUN_004b8a59(&DAT_00527088,local_218,0x104);
      sVar2 = 1;
    }
    else {
      uVar1 = FUN_00483075(1,1,(int *)&local_8);
      if ((char)uVar1 == '\0') {
        return;
      }
      FUN_004821a8(local_8,local_218);
      sVar2 = 2;
    }
    uVar1 = FUN_00483075(sVar2,1,(int *)&local_8);
    if ((char)uVar1 != '\0') {
      local_8 = (uint *)FUN_004966d7(local_8);
      FUN_004821a8(local_8,local_110);
      FUN_00502f5f(local_8);
      FUN_00482f0c((int *)0x0);
      FUN_00495262(local_110,local_218);
    }
  }
  return;
}


