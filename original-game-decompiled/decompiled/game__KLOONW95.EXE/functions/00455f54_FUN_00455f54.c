
/* ==== FUN_00455f54 @ 00455f54 ==== 
 * signature: uint __stdcall FUN_00455f54(int param_1)
 * body: 00455f54-00455f88
 */

uint FUN_00455f54(int param_1)

{
  undefined2 extraout_var;
  uint uVar1;
  undefined2 extraout_var_00;
  int local_c;
  uint *local_8;
  
  FUN_00470b0e(param_1,'\0',(byte *)&local_c);
  if (local_c == 8) {
    uVar1 = CONCAT22(extraout_var,local_8._0_2_);
  }
  else {
    FUN_004825f0(local_c,local_8);
    uVar1 = CONCAT22(extraout_var_00,0xffff);
  }
  return uVar1;
}


