
/* ==== FUN_10020c95 @ 10020c95 ==== 
 * signature: uint __fastcall FUN_10020c95(int * param_1)
 * body: 10020c95-10020cc3
 */

uint __fastcall FUN_10020c95(int *param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  uVar1 = param_1[1];
  if (uVar1 != 0) {
    uVar3 = uVar1;
    pvVar2 = FUN_1002885f();
    FUN_1001f9ac((void *)((int)pvVar2 + 0xa0),uVar3);
  }
  (**(code **)(*param_1 + 0x1c))();
  param_1[1] = 0;
  return uVar1;
}


