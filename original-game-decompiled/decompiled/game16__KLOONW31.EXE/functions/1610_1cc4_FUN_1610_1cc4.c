
/* ==== FUN_1610_1cc4 @ 1610:1cc4 ==== 
 * signature: long * __stdcall16far FUN_1610_1cc4(undefined2 param_1, undefined4 param_2)
 * body: 1610:1cc4-1610:1cfc
 */

long * __stdcall16far FUN_1610_1cc4(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long *plVar3;
  
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar1 = *(undefined2 *)((int)DAT_1628_2592 + 0x7c8);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = param_1;
  plVar3 = FUN_15f8_984c(param_2);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = uVar1;
  return plVar3;
}


