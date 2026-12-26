
/* ==== FUN_0046b5d2 @ 0046b5d2 ==== 
 * signature: undefined __stdcall FUN_0046b5d2(int * param_1, short param_2)
 * body: 0046b5d2-0046b5fa
 */

void FUN_0046b5d2(int *param_1,short param_2)

{
  byte bVar1;
  short sVar2;
  
  bVar1 = *(byte *)(**(int **)(*param_1 + 0x3e) + (int)param_2);
  sVar2 = FUN_0046b1c5(param_1,param_2);
  FUN_0046b6af(bVar1,sVar2);
  return;
}


