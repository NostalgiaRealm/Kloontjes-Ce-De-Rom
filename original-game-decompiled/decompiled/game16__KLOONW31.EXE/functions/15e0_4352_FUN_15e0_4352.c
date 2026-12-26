
/* ==== FUN_15e0_4352 @ 15e0:4352 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_4352(int * param_1, long * param_2, undefined2 param_3)
 * body: 15e0:4352-15e0:4385
 */

undefined4 __stdcall16far FUN_15e0_4352(int *param_1,long *param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_15f8_4b4e(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0xbcb,0x8004);
    return uVar2;
  }
  return 0;
}


