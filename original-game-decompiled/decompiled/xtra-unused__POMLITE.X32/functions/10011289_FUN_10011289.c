
/* ==== FUN_10011289 @ 10011289 ==== 
 * signature: undefined4 __stdcall FUN_10011289(int param_1)
 * body: 10011289-10011289
 */

undefined4 FUN_10011289(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x40) == 0) {
    iVar1 = (param_1 + -0x1002c278 >> 5) + 0x1a;
    FUN_1000dd08(iVar1);
    uVar2 = FUN_100112d5((int *)param_1);
    FUN_1000dd70(iVar1);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return uVar2;
}


