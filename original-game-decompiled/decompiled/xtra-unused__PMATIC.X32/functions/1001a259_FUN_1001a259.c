
/* ==== FUN_1001a259 @ 1001a259 ==== 
 * signature: undefined4 __stdcall FUN_1001a259(int param_1)
 * body: 1001a259-1001a259
 */

undefined4 FUN_1001a259(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x40) == 0) {
    iVar1 = (param_1 + -0x10036630 >> 5) + 0x1a;
    FUN_10016167(iVar1);
    uVar2 = FUN_1001a2a5((int *)param_1);
    FUN_100161cf(iVar1);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return uVar2;
}


