
/* ==== FUN_004b8859 @ 004b8859 ==== 
 * signature: undefined4 __stdcall FUN_004b8859(undefined2 param_1, int param_2, uint * param_3)
 * body: 004b8859-004b88ad
 */

undefined4 FUN_004b8859(undefined2 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 local_c;
  short sStack_6;
  
  local_c = FUN_00415ba7(param_1);
  sStack_6 = (short)((uint)local_c >> 0x10);
  if (sStack_6 != 0) {
    uVar1 = FUN_004b879d(&param_2,0);
    if ((short)uVar1 == 0) {
      FUN_004177fc(4,local_c,0x11,param_2,param_3,0);
    }
    else {
      local_c = FUN_004161a3(param_1);
    }
  }
  return local_c;
}


