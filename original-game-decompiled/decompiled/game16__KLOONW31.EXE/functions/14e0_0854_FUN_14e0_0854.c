
/* ==== FUN_14e0_0854 @ 14e0:0854 ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_0854(long * param_1, long * param_2, undefined2 param_3)
 * body: 14e0:0854-14e0:0894
 */

undefined4 __stdcall16far FUN_14e0_0854(long *param_1,long *param_2,undefined2 param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  long local_6;
  
  uVar1 = FUN_15f8_67ba(&local_6,unaff_SS,(long *)CONCAT22(param_3,param_2));
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0xbb9,0x8004);
    return uVar2;
  }
  *param_1 = local_6;
  return 0;
}


