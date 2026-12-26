
/* ==== FUN_15d8_9616 @ 15d8:9616 ==== 
 * signature: undefined __stdcall16far FUN_15d8_9616(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15d8:9616-15d8:964c
 */

void __stdcall16far
FUN_15d8_9616(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  if (*(int *)(iVar1 + param_1 * 0x2a + 0x2a) != 0 || *(int *)(iVar1 + param_1 * 0x2a + 0x28) != 0)
  {
    FUN_1448_03aa();
  }
  return;
}


