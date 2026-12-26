
/* ==== FUN_0044210a @ 0044210a ==== 
 * signature: undefined __stdcall FUN_0044210a(int * param_1)
 * body: 0044210a-0044212a
 */

void FUN_0044210a(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_004285bf();
  if (cVar1 != '\0') {
    uVar2 = FUN_004285d1();
    FUN_0040eb5f(param_1,uVar2 - *(int *)(*param_1 + 0x16));
  }
  return;
}


