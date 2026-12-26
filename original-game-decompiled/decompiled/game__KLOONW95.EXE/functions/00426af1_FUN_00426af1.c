
/* ==== FUN_00426af1 @ 00426af1 ==== 
 * signature: undefined4 __stdcall FUN_00426af1(int param_1, int param_2)
 * body: 00426af1-00426b32
 */

undefined4 FUN_00426af1(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 local_8;
  
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    iVar2 = FUN_004259cb(param_1,param_2);
    local_8 = *(undefined4 *)(iVar2 + 8);
  }
  FUN_00425afb(param_1);
  return local_8;
}


