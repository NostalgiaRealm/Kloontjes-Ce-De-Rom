
/* ==== FUN_15e0_6532 @ 15e0:6532 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6532(long param_1, long param_2, undefined2 * param_3)
 * body: 15e0:6532-15e0:6573
 */

void __stdcall16far FUN_15e0_6532(long param_1,long param_2,undefined2 *param_3)

{
  undefined2 unaff_SS;
  int *piVar1;
  long lVar2;
  long local_a;
  int local_4;
  
  piVar1 = (int *)FUN_15d0_1d4e((undefined2 *)param_3,(int)((ulong)param_3 >> 0x10));
  local_4 = (int)((ulong)piVar1 >> 0x10);
  lVar2 = FUN_1078_03b2((long *)CONCAT22(unaff_SS,&local_a),param_2,param_1,(int *)piVar1,local_4);
  if (lVar2 != -1) {
    FUN_1388_00f2(local_a,(int *)piVar1,local_4);
  }
  return;
}


