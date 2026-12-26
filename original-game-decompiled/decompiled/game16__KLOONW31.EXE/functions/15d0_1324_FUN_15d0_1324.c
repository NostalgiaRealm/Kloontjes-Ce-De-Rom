
/* ==== FUN_15d0_1324 @ 15d0:1324 ==== 
 * signature: int __stdcall16far FUN_15d0_1324(ulong param_1, int param_2, int param_3)
 * body: 15d0:1324-15d0:135e;15d0:1360-15d0:1372
 */

int __stdcall16far FUN_15d0_1324(ulong param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_3 != 0 || param_2 != 0) &&
     ((*(long *)(param_2 + 8) == 0x4647444d || (*(long *)(param_2 + 8) == 0x46474443)))) {
    iVar1 = FUN_15c8_d540(param_1,CONCAT22(param_3,param_2));
    return iVar1;
  }
  *(ulong *)(param_2 + 0x4e) = param_1;
  return 0;
}


