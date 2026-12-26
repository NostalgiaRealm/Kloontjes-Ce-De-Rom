
/* ==== FUN_00486c43 @ 00486c43 ==== 
 * signature: undefined4 __stdcall FUN_00486c43(int param_1, undefined4 * param_2, undefined4 param_3, uint * param_4)
 * body: 00486c43-00486ca2
 */

undefined4 FUN_00486c43(int param_1,undefined4 *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  short local_74;
  undefined4 local_72;
  int local_c;
  undefined4 local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = FUN_00486bd5(&local_74);
    if (DAT_00534a02 == 0) {
      FUN_00486a61(iVar1,(undefined4 *)&local_74,param_3,param_4);
      local_c = (int)local_74;
      local_8 = local_72;
      FUN_00482f0c(&local_c);
    }
  }
  else {
    FUN_00486a61(param_1,param_2,param_3,param_4);
  }
  return 0;
}


