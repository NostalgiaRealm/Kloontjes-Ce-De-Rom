
/* ==== FUN_14e0_02c0 @ 14e0:02c0 ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_02c0(uint * param_1, long * param_2, undefined2 param_3)
 * body: 14e0:02c0-14e0:02f3
 */

undefined4 __stdcall16far FUN_14e0_02c0(uint *param_1,long *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_15f0_379a(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0x7dd,0x8004);
    return uVar2;
  }
  return 0;
}


