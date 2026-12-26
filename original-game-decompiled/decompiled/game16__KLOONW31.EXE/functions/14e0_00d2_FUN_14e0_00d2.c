
/* ==== FUN_14e0_00d2 @ 14e0:00d2 ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_00d2(double * param_1, long * param_2, undefined2 param_3)
 * body: 14e0:00d2-14e0:0105
 */

undefined4 __stdcall16far FUN_14e0_00d2(double *param_1,long *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_14f0_02be(param_1,(long *)CONCAT22(param_3,param_2));
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0x7db,0x8004);
    return uVar2;
  }
  return 0;
}


