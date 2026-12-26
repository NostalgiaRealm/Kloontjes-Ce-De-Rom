
/* ==== FUN_10b8_0898 @ 10b8:0898 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0898(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 10b8:0898-10b8:08dc
 */

void __stdcall16far
FUN_10b8_0898(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_3 + 0x138) = 0;
  *(undefined2 *)(param_3 + 4) = param_1;
  *(undefined2 *)(param_3 + 6) = param_2;
  uVar1 = FUN_1068_03d0(CONCAT22(param_2,param_1));
  *(undefined2 *)(param_3 + 0x10) = (int)uVar1;
  *(undefined2 *)(param_3 + 0x12) = (int)((ulong)uVar1 >> 0x10);
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined2 *)(param_3 + 0x16) = 0;
  return;
}


