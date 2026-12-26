
/* ==== FUN_15e8_425a @ 15e8:425a ==== 
 * signature: undefined __stdcall16far FUN_15e8_425a(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15e8:425a-15e8:428d
 */

void __stdcall16far FUN_15e8_425a(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_2 + 0x3e);
  bVar3 = *(byte *)((int)uVar1 + param_1);
  uVar2 = FUN_11e0_0498(param_1,param_2,param_3);
  FUN_12e8_015c(uVar2,bVar3);
  return;
}


