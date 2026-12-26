
/* ==== FUN_10013f80 @ 10013f80 ==== 
 * signature: undefined4 __cdecl FUN_10013f80(int param_1, int param_2, ushort * param_3)
 * body: 10013f80-10013fbd
 */

undefined4 __cdecl FUN_10013f80(int param_1,int param_2,ushort *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0x13d) {
    uVar1 = (*(code *)(*(uint **)(param_1 + 0x184))[8])(param_1,param_2,param_3);
    return uVar1;
  }
  **(uint **)(param_1 + 0x184) = (uint)*param_3;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x40000;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
  return 1;
}


