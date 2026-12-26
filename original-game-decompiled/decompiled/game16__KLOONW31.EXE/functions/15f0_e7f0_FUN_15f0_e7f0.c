
/* ==== FUN_15f0_e7f0 @ 15f0:e7f0 ==== 
 * signature: undefined __stdcall16far FUN_15f0_e7f0(long * param_1, undefined4 param_2, undefined4 * param_3, long param_4)
 * body: 15f0:e7f0-15f0:e85e;15f0:e860-15f0:e87d
 */

/* WARNING: Variable defined which should be unmapped: param_3 */

void __stdcall16far FUN_15f0_e7f0(long *param_1,undefined4 param_2,undefined4 *param_3,long param_4)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  long lVar2;
  int local_70;
  undefined4 local_6e;
  long local_a;
  undefined4 local_6;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_3 == (undefined4 *)0x0) {
    lVar2 = FUN_15f0_e75a(&local_70,unaff_SS);
    if (*(int *)0xbd42 == 0) {
      FUN_15f0_e528(param_1,(int)param_2,uVar1,(undefined4 *)CONCAT22(unaff_SS,&local_70),lVar2);
      local_a = (long)local_70;
      local_6 = local_6e;
      FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_a));
    }
  }
  else {
    FUN_15f0_e528(param_1,(int)param_2,uVar1,param_3,param_4);
  }
  return;
}


