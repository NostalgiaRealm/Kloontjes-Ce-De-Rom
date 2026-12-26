
/* ==== FUN_15f8_9ca6 @ 15f8:9ca6 ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_9ca6(long * param_1, undefined2 param_2)
 * body: 15f8:9ca6-15f8:9cd1
 */

undefined4 __stdcall16far FUN_15f8_9ca6(long *param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_15f0_71b4(param_1,param_2);
  if ((char)uVar1 != '\0') {
    return CONCAT22(*(undefined2 *)((int)param_1 + 6),(int)param_1[1]);
  }
  return 0;
}


