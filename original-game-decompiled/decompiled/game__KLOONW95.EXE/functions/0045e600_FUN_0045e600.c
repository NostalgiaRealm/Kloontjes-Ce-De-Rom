
/* ==== FUN_0045e600 @ 0045e600 ==== 
 * signature: short __stdcall FUN_0045e600(short param_1, int param_2)
 * body: 0045e600-0045e6a5
 */

short FUN_0045e600(short param_1,int param_2)

{
  int *extraout_EAX;
  uint uVar1;
  uint uVar2;
  int *extraout_EAX_00;
  int *extraout_EAX_01;
  short sVar3;
  
  FUN_004dfe9e(0x50494354,param_1);
  uVar1 = FUN_004bc57c(extraout_EAX);
  FUN_004e0a8f((int)extraout_EAX);
  uVar2 = FUN_004bc612(0x50494354,param_2);
  if (uVar2 == uVar1) {
    FUN_004dfe9e(0x444c4f47,param_1);
    uVar1 = FUN_004bc57c(extraout_EAX_00);
    FUN_004e0a8f((int)extraout_EAX_00);
    uVar2 = FUN_004bc612(0x444c4f47,param_2);
    sVar3 = -1;
    if (uVar2 == uVar1) {
      FUN_004dfe9e(0x4449544c,param_1);
      uVar1 = FUN_004bc57c(extraout_EAX_01);
      FUN_004e0a8f((int)extraout_EAX_01);
      uVar2 = FUN_004bc612(0x4449544c,param_2);
      sVar3 = (uVar2 == uVar1) - 1;
    }
  }
  else {
    sVar3 = -1;
  }
  return sVar3;
}


