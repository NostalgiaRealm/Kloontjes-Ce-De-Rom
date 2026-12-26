
/* ==== FUN_004a6f57 @ 004a6f57 ==== 
 * signature: undefined __stdcall FUN_004a6f57(uint * param_1)
 * body: 004a6f57-004a6f80
 */

void FUN_004a6f57(uint *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = *(short *)(*param_1 + 0xc);
  sVar2 = 0;
  if (0 < sVar1) {
    do {
      sVar3 = sVar2 + 1;
      FUN_004a6ee4(param_1,sVar2,sVar2);
      sVar2 = sVar3;
    } while (sVar3 < sVar1);
  }
  return;
}


