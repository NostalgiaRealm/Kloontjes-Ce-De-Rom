
/* ==== FUN_0044bd89 @ 0044bd89 ==== 
 * signature: undefined4 __stdcall FUN_0044bd89(int * param_1, undefined4 * param_2)
 * body: 0044bd89-0044bdc9
 */

undefined4 FUN_0044bd89(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  HPALETTE pHVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 == (int *)0x0) {
    uVar3 = 0x80040bbe;
  }
  else {
    bVar1 = FUN_004a82a9((int)param_1);
    pHVar2 = FUN_004378f5(*param_1);
    *param_2 = pHVar2;
    if (pHVar2 == (HPALETTE)0x0) {
      uVar3 = 0x80040002;
    }
    FUN_004a82d5((int)param_1,bVar1);
  }
  return uVar3;
}


