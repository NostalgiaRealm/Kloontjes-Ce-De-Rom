
/* ==== FUN_0041c5d2 @ 0041c5d2 ==== 
 * signature: undefined __stdcall FUN_0041c5d2(int * param_1)
 * body: 0041c5d2-0041c60e
 */

void FUN_0041c5d2(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_005033ce(*(undefined4 **)((int)param_1 + 10),0);
  FUN_0050351c(*(uint **)((int)param_1 + 10));
  *(undefined4 *)(*param_1 + 0x3c) = uVar2;
  uVar1 = *(undefined1 *)(*param_1 + 0xe);
  *(undefined1 *)(*param_1 + 0xe) = 0;
  FUN_0041404d();
  *(undefined1 *)(*param_1 + 0xe) = uVar1;
  return;
}


