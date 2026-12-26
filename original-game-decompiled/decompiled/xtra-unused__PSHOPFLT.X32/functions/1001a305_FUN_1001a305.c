
/* ==== FUN_1001a305 @ 1001a305 ==== 
 * signature: undefined4 __cdecl FUN_1001a305(int * param_1)
 * body: 1001a305-1001a35b
 */

undefined4 __cdecl FUN_1001a305(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_10019aed(param_1);
    FUN_1001a41f(param_1);
    iVar1 = FUN_1001a35c(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_1001837e(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}


