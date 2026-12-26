
/* ==== FUN_0047d132 @ 0047d132 ==== 
 * signature: short __stdcall FUN_0047d132(int * param_1)
 * body: 0047d132-0047d1b0
 */

short FUN_0047d132(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  longlong lVar4;
  byte local_108 [264];
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_004821a8((undefined4 *)param_1[1],local_108);
    sVar3 = FUN_00492654(local_108);
  }
  else if (iVar1 == 4) {
    sVar3 = (short)param_1[1];
  }
  else if (iVar1 == 9) {
    lVar4 = __ftol();
    sVar3 = (short)lVar4;
  }
  else {
    sVar3 = 0;
  }
  if ((sVar3 < 0) || (uVar2 = FUN_004926ae(), (short)uVar2 < sVar3)) {
    sVar3 = 0;
    FUN_004816b1(0x48);
  }
  return sVar3;
}


