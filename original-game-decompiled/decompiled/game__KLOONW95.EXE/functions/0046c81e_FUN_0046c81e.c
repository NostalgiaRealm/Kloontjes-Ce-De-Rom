
/* ==== FUN_0046c81e @ 0046c81e ==== 
 * signature: undefined __stdcall FUN_0046c81e(undefined2 param_1, short param_2)
 * body: 0046c81e-0046c921
 */

void FUN_0046c81e(undefined2 param_1,short param_2)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  undefined4 local_18 [5];
  
  FUN_0046eb0e(FUN_0046d299);
  if (DAT_005348e8 == 0) {
    FUN_00470ed0(100,0);
    FUN_00470ed0(0x43,1);
    uVar1 = FUN_00481e0c(0x180);
    FUN_00470ed0(CONCAT31((int3)((uint)uVar1 >> 8),DAT_005348e6),(short)uVar1);
    FUN_00470ed0(0x41,1);
    FUN_0046c72d(local_18);
    FUN_00470ed0(100,0);
    FUN_00470ed0(100,2);
    FUN_00470e9d();
    FUN_00471115(0x55,&DAT_0053495a);
    FUN_00470ed0(100,2);
    FUN_00470ed0(100,1);
    FUN_00470ed0(0x43,2);
    uVar1 = FUN_00481e0c(0x176);
    FUN_00470ed0(CONCAT31((int3)((uint)uVar1 >> 8),DAT_005348e6),(short)uVar1);
    FUN_00470ed0(CONCAT31((int3)(CONCAT22(extraout_var,param_1) >> 8),(char)param_1 + 'M'),param_2);
    FUN_0046c7ab();
    if (DAT_005348e8 == 0) {
      FUN_0046ef5c();
      FUN_00471137(DAT_0053495e);
      FUN_00470ed0(0x41,1);
      FUN_00470e9d();
      FUN_0046c7e4(local_18);
      FUN_00470ed0(0x65,3);
    }
  }
  return;
}


