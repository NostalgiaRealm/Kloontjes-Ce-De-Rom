
/* ==== FUN_10023750 @ 10023750 ==== 
 * signature: undefined4 __fastcall FUN_10023750(int * param_1)
 * body: 10023750-10023793
 */

undefined4 __fastcall FUN_10023750(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int *piVar4;
  
  iVar1 = FUN_1001ca28(param_1);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    pHVar3 = GetParent((HWND)param_1[7]);
    piVar4 = (int *)FUN_1001ca58(pHVar3);
    iVar1 = (**(code **)(*piVar4 + 0x6c))();
    if (iVar1 != 0) {
      param_1[0x17] = (int)piVar4;
      FUN_1001b09c(piVar4 + 0x19,param_1);
    }
    uVar2 = 0;
  }
  return uVar2;
}


