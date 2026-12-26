
/* ==== FUN_004269ca @ 004269ca ==== 
 * signature: undefined4 __stdcall FUN_004269ca(int param_1, int param_2)
 * body: 004269ca-00426a0a
 */

undefined4 FUN_004269ca(int param_1,int param_2)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004259cb(param_1,param_2);
    local_8 = *puVar2;
  }
  FUN_00425afb(param_1);
  return local_8;
}


