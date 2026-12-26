
/* ==== FUN_00433c04 @ 00433c04 ==== 
 * signature: undefined __stdcall FUN_00433c04(int param_1, uint param_2)
 * body: 00433c04-00433c6a
 */

void FUN_00433c04(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  FUN_00433bcc(param_1,param_2);
  while( true ) {
    uVar2 = FUN_00458410();
    if ((int)uVar4 < (int)uVar2) {
      uVar3 = FUN_004a2a4f(param_1);
      uVar3 = uVar3 & 0xff;
      DAT_0052d478 = DAT_0052d478 + 1;
      FUN_00433b4c(DAT_0052d478);
      uVar4 = uVar2;
    }
    if ((char)uVar3 != '\0') break;
    sVar1 = FUN_0043383d();
    if (sVar1 != 0) {
      FUN_004a2e3d(param_1);
      return;
    }
  }
  FUN_0044e1b1(6,&param_2);
  return;
}


