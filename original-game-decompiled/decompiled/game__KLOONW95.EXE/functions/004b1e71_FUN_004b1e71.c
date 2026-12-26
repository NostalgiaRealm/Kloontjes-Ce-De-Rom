
/* ==== FUN_004b1e71 @ 004b1e71 ==== 
 * signature: undefined4 __stdcall FUN_004b1e71(undefined4 param_1, short param_2, uint param_3)
 * body: 004b1e71-004b1e90
 */

undefined4 FUN_004b1e71(undefined4 param_1,short param_2,uint param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_004a4076(0x56574d44,(int)param_2,param_3);
  return CONCAT31(extraout_var,'\x01' - (CONCAT31(extraout_var,bVar1) == 0));
}


