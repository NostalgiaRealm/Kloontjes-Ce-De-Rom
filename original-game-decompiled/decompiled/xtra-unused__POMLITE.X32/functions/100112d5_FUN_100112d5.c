
/* ==== FUN_100112d5 @ 100112d5 ==== 
 * signature: undefined4 __stdcall FUN_100112d5(int * param_1)
 * body: 100112d5-100112d5
 */

undefined4 FUN_100112d5(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_10010dde(param_1);
    FUN_100113ef(param_1);
    iVar1 = FUN_1001132c(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_1000c2ac(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}


