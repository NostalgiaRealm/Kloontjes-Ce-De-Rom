
/* ==== FUN_15c8_fee4 @ 15c8:fee4 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_fee4(long param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 15c8:fee4-15c8:ff16;15c8:ff18-15c8:ff3f
 */

undefined2 __stdcall16far
FUN_15c8_fee4(long param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  FUN_15d0_0248(param_3,param_4);
  if (*(long *)(param_3 + 0x3c) == -1) {
    uVar1 = 0xcb;
  }
  else {
    uVar1 = FUN_15c8_fd8a(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),param_3,param_4);
  }
  *(undefined2 *)(param_3 + 0x80) = uVar1;
  FUN_15d0_027e(param_3,param_4);
  return uVar1;
}


