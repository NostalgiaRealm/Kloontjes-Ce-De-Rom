
/* ==== FUN_0049a00c @ 0049a00c ==== 
 * signature: undefined __stdcall FUN_0049a00c(uint * param_1)
 * body: 0049a00c-0049a047
 */

void FUN_0049a00c(uint *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = 0;
  uVar1 = FUN_004fb979((int *)param_1);
  sVar3 = (short)uVar1 + -1;
  if (-1 < sVar3) {
    do {
      puVar2 = (uint *)FUN_0049a063((int *)param_1,sVar4);
      if (puVar2 != (uint *)0x0) {
        FUN_0049a114(puVar2);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= sVar3);
  }
  FUN_004fb683(param_1);
  return;
}


