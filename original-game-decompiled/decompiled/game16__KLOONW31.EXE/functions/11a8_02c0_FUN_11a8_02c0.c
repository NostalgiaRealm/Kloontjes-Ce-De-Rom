
/* ==== FUN_11a8_02c0 @ 11a8:02c0 ==== 
 * signature: undefined2 __stdcall16far FUN_11a8_02c0(undefined2 param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 11a8:02c0-11a8:0314
 */

undefined2 __stdcall16far
FUN_11a8_02c0(undefined2 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)*(undefined4 *)*param_3 + param_2 * 0x18 + 8) * 0x168 + *DAT_1628_0bea;
  if (((int *)DAT_1628_0bea)[1] == 0 && iVar1 == 0x154) {
    uVar2 = 0xffff;
  }
  else {
    *(undefined2 *)(iVar1 + 0xe) = param_1;
    uVar2 = 0;
  }
  return uVar2;
}


