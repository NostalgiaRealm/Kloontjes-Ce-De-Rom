
/* ==== FUN_1001a2b9 @ 1001a2b9 ==== 
 * signature: undefined4 __cdecl FUN_1001a2b9(int * param_1)
 * body: 1001a2b9-1001a304
 */

undefined4 __cdecl FUN_1001a2b9(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x40) == 0) {
    iVar1 = ((int)(param_1 + -0x4007ef4) >> 5) + 0x1a;
    FUN_10015a17(iVar1);
    uVar2 = FUN_1001a305(param_1);
    FUN_10015a7f(iVar1);
  }
  else {
    param_1[3] = 0;
  }
  return uVar2;
}


