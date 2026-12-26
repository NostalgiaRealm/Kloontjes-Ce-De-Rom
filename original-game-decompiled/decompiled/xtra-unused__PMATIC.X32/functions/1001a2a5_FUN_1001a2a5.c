
/* ==== FUN_1001a2a5 @ 1001a2a5 ==== 
 * signature: undefined4 __stdcall FUN_1001a2a5(int * param_1)
 * body: 1001a2a5-1001a2a5
 */

undefined4 FUN_1001a2a5(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_10019d44(param_1);
    FUN_1001a3bf(param_1);
    iVar1 = FUN_1001a2fc(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_100147e6(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}


