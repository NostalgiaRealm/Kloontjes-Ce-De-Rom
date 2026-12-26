
/* ==== FUN_14e8_0098 @ 14e8:0098 ==== 
 * signature: undefined __stdcall16far FUN_14e8_0098(long param_1, undefined4 param_2)
 * body: 14e8:0098-14e8:00ca
 */

void __stdcall16far FUN_14e8_0098(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  *(long *)(iVar1 + 0x10) = *(long *)(iVar1 + 0x10) + (*(long *)(iVar1 + 8) - param_1);
  *(long *)(iVar1 + 8) = param_1;
  if (param_1 == 0) {
    *(undefined2 *)(iVar1 + 0x16) = 0;
  }
  *(undefined2 *)(iVar1 + 0x138) = 0;
  return;
}


