
/* ==== FUN_100112d6 @ 100112d6 ==== 
 * signature: undefined4 __cdecl FUN_100112d6(undefined4 param_1, int * param_2)
 * body: 100112d6-1001132b
 */

undefined4 __cdecl FUN_100112d6(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x83) != 0) {
    uVar2 = FUN_10010dde(param_2);
    FUN_100113ef(param_2);
    iVar1 = FUN_1001132c(param_2[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_2[7] != 0) {
      FUN_1000c2ac(param_2[7]);
    }
  }
  param_2[3] = 0;
  return uVar2;
}


