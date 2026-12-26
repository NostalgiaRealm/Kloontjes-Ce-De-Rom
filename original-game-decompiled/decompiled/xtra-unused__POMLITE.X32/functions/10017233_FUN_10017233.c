
/* ==== FUN_10017233 @ 10017233 ==== 
 * signature: uint __fastcall FUN_10017233(int * param_1)
 * body: 10017233-10017261
 */

uint __fastcall FUN_10017233(int *param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  uVar1 = param_1[1];
  if (uVar1 != 0) {
    uVar3 = uVar1;
    pvVar2 = FUN_1001ead4();
    FUN_10016163((void *)((int)pvVar2 + 0xa0),uVar3);
  }
  (**(code **)(*param_1 + 0x1c))();
  param_1[1] = 0;
  return uVar1;
}


