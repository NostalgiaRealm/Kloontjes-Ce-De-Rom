
/* ==== FUN_15e0_4386 @ 15e0:4386 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_4386(int * param_1, long * param_2, undefined2 param_3)
 * body: 15e0:4386-15e0:43b9
 */

undefined4 __stdcall16far FUN_15e0_4386(int *param_1,long *param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_15f8_54d6(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0xbcc,0x8004);
    return uVar2;
  }
  return 0;
}


