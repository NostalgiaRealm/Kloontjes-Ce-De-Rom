
/* ==== FUN_15d8_5160 @ 15d8:5160 ==== 
 * signature: undefined __stdcall16far FUN_15d8_5160(undefined2 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d8:5160-15d8:5193
 */

void __stdcall16far FUN_15d8_5160(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  if (*(int *)(iVar1 + 0x3c) != 0 || *(int *)(iVar1 + 0x3a) != 0) {
    FUN_1008_7224();
  }
  return;
}


