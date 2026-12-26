
/* ==== FUN_1001a2a6 @ 1001a2a6 ==== 
 * signature: undefined4 __cdecl FUN_1001a2a6(undefined4 param_1, int * param_2)
 * body: 1001a2a6-1001a2fb
 */

undefined4 __cdecl FUN_1001a2a6(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x83) != 0) {
    uVar2 = FUN_10019d44(param_2);
    FUN_1001a3bf(param_2);
    iVar1 = FUN_1001a2fc(param_2[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_2[7] != 0) {
      FUN_100147e6(param_2[7]);
    }
  }
  param_2[3] = 0;
  return uVar2;
}


