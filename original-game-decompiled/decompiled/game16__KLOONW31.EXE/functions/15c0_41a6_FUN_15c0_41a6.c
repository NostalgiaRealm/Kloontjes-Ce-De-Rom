
/* ==== FUN_15c0_41a6 @ 15c0:41a6 ==== 
 * signature: undefined __stdcall16far FUN_15c0_41a6(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:41a6-15c0:4229
 */

void __stdcall16far FUN_15c0_41a6(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  if ((*(long *)((int)*param_1 + 0x18) != -1) && (*(long *)((int)*param_1 + 8) != 0)) {
    uVar1 = *(undefined4 *)((int)*param_1 + 8);
    FUN_1250_0ae8((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    FUN_15e0_4754(param_1,param_2);
    if (*(long *)((int)*param_1 + 8) == *(long *)0x45e2) {
      *(undefined4 *)0x45e2 = 0;
    }
    uVar1 = *(undefined4 *)((int)*param_1 + 0x10);
    FUN_1250_088c((int)uVar1,(uint *)((ulong)uVar1 >> 0x10));
    *(undefined4 *)((int)*param_1 + 8) = 0;
  }
  return;
}


