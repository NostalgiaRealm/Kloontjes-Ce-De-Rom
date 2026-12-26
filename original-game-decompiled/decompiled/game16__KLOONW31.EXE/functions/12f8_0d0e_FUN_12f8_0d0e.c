
/* ==== FUN_12f8_0d0e @ 12f8:0d0e ==== 
 * signature: undefined __stdcall16far FUN_12f8_0d0e(undefined4 * param_1)
 * body: 12f8:0d0e-12f8:0d38
 */

void __stdcall16far FUN_12f8_0d0e(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined2 *)(iVar2 + 0x124);
  *(undefined1 *)(iVar2 + 0x10) = 0;
  FUN_12f8_0c1c(0,uVar1,param_1);
  return;
}


