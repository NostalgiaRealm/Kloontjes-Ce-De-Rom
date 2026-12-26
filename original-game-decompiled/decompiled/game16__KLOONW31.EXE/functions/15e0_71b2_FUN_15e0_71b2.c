
/* ==== FUN_15e0_71b2 @ 15e0:71b2 ==== 
 * signature: undefined __stdcall16far FUN_15e0_71b2(int param_1, long param_2, int param_3, undefined2 * param_4, undefined2 param_5)
 * body: 15e0:71b2-15e0:725c
 */

void __stdcall16far
FUN_15e0_71b2(int param_1,long param_2,int param_3,undefined2 *param_4,undefined2 param_5)

{
  int iVar1;
  
  FUN_1488_0d76(param_2,0x4341532a,param_4,param_5);
  FUN_1488_0d76(param_2,0x4c637478,param_4,param_5);
  FUN_1488_0d76(param_2,0x466d6170,param_4,param_5);
  FUN_1488_0d76(param_2,0x43696e66,param_4,param_5);
  FUN_1488_0d76(param_2,0x63636c20,param_4,param_5);
  iVar1 = FUN_1510_02f0(param_1,(undefined2 *)CONCAT22(param_5,param_4),
                        *(long *)((int)*DAT_1628_0bea +
                                  *(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_3 * 0x18 + 8)
                                  * 0x168 + -0x144));
  *(int *)0x4656 = iVar1;
  return;
}


