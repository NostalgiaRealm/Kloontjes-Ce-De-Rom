
/* ==== FUN_1528_09dc @ 1528:09dc ==== 
 * signature: undefined __stdcall16far FUN_1528_09dc(long param_1, long param_2, undefined2 param_3, undefined2 param_4, long * param_5)
 * body: 1528:09dc-1528:0a1a
 */

void __stdcall16far
FUN_1528_09dc(long param_1,long param_2,undefined2 param_3,undefined2 param_4,long *param_5)

{
  undefined2 unaff_SS;
  int local_14 [3];
  undefined4 local_e;
  undefined2 uStack_a;
  undefined4 local_8;
  undefined2 uStack_4;
  
  FUN_1048_02d2(&local_8,CONCAT22(param_3,unaff_SS));
  local_e = local_8;
  uStack_a = uStack_4;
  FUN_15f8_a658(param_1,param_2,(int *)CONCAT22(unaff_SS,local_14),8,(long *)param_5,
                (int)((ulong)param_5 >> 0x10));
  return;
}


