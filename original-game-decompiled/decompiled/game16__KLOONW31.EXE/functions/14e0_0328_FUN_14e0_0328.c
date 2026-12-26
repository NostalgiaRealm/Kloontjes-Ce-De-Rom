
/* ==== FUN_14e0_0328 @ 14e0:0328 ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_0328(undefined4 * param_1, long * param_2, undefined2 param_3)
 * body: 14e0:0328-14e0:035b
 */

undefined4 __stdcall16far FUN_14e0_0328(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_15f8_45c0(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),3000,0x8004);
    return uVar2;
  }
  return 0;
}


