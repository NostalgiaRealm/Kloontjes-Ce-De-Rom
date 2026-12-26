
/* ==== FUN_13c8_002c @ 13c8:002c ==== 
 * signature: undefined __stdcall16far FUN_13c8_002c(int param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 13c8:002c-13c8:0055
 */

void __stdcall16far FUN_13c8_002c(int param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)*param_3 >> 0x10);
  iVar1 = (int)*(undefined4 *)*param_3;
  FUN_15c0_d76a(*(int *)(param_1 * 0x18 + iVar1 + 8),*(int *)(param_2 * 0x18 + iVar1 + 8));
  return;
}


