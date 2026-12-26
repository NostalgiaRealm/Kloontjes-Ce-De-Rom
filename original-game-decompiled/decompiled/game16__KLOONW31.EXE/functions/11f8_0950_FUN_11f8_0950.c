
/* ==== FUN_11f8_0950 @ 11f8:0950 ==== 
 * signature: undefined4 __stdcall16far FUN_11f8_0950(uint * param_1, long * param_2, undefined2 param_3)
 * body: 11f8:0950-11f8:0983
 */

undefined4 __stdcall16far FUN_11f8_0950(uint *param_1,long *param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1090_0164(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0x7d9,0x8004);
    return uVar2;
  }
  return 0;
}


