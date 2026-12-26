
/* ==== FUN_1001a25a @ 1001a25a ==== 
 * signature: undefined4 __cdecl FUN_1001a25a(undefined4 param_1, int * param_2)
 * body: 1001a25a-1001a2a4
 */

undefined4 __cdecl FUN_1001a25a(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x40) == 0) {
    iVar1 = ((int)(param_2 + -0x400d98c) >> 5) + 0x1a;
    FUN_10016167(iVar1);
    uVar2 = FUN_1001a2a5(param_2);
    FUN_100161cf(iVar1);
  }
  else {
    param_2[3] = 0;
  }
  return uVar2;
}


