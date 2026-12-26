
/* ==== FUN_10002040 @ 10002040 ==== 
 * signature: undefined4 __fastcall FUN_10002040(int * param_1)
 * body: 10002040-10002072
 */

undefined4 __fastcall FUN_10002040(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  iVar1 = (**(code **)(iVar2 + 0x48))();
  if (iVar1 == 0) {
    uVar3 = 10;
  }
  else {
    uVar3 = 0x2e;
    iVar2 = (**(code **)(iVar2 + 0x40))();
    if (8 < iVar2) {
      return 0x32;
    }
  }
  return uVar3;
}


