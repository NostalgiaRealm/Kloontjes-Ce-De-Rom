
/* ==== FUN_0049384b @ 0049384b ==== 
 * signature: undefined4 __stdcall FUN_0049384b(undefined4 * param_1)
 * body: 0049384b-0049388a
 */

undefined4 FUN_0049384b(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0041708d(*param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    sVar1 = *(short *)(iVar2 + 0x18);
    if (sVar1 == 1) {
      uVar3 = 0x232;
    }
    else if (sVar1 == 3) {
      uVar3 = 0x45;
    }
    else if (sVar1 == 7) {
      uVar3 = 0x233;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


