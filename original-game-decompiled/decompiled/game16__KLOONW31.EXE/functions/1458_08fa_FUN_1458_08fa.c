
/* ==== FUN_1458_08fa @ 1458:08fa ==== 
 * signature: long __stdcall16far FUN_1458_08fa(undefined4 * param_1, int * param_2)
 * body: 1458:08fa-1458:092a
 */

long __stdcall16far FUN_1458_08fa(undefined4 *param_1,int *param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_26 [8];
  undefined2 local_4;
  
  lVar1 = FUN_1450_1f6c((undefined4 *)CONCAT22(unaff_SS,local_26),(int *)param_2,
                        (int)((ulong)param_2 >> 0x10));
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    lVar1 = FUN_1458_092c(param_1,(undefined4 *)CONCAT22(unaff_SS,local_26));
  }
  return lVar1;
}


