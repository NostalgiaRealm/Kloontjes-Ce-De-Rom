
/* ==== FUN_15e0_dc08 @ 15e0:dc08 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_dc08(int param_1, ulong param_2)
 * body: 15e0:dc08-15e0:dc74;15e0:dc76-15e0:dc8b
 */

undefined2 __stdcall16far FUN_15e0_dc08(int param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uStack_18;
  undefined4 local_e;
  
  uStack_18 = (long)param_1;
  local_e = (long)param_1;
  lVar2 = (long)param_2 % (local_e * 600);
  if (lVar2 / (uStack_18 * 0x3c) != 0) {
    iVar1 = (int)(lVar2 % (uStack_18 * 0x3c));
    if (iVar1 == 0) {
      param_2._0_2_ = (uint)param_2 + 2;
    }
    else {
      if (iVar1 != 1) goto LAB_15e0_dc81;
      param_2._0_2_ = (uint)param_2 + 1;
    }
    param_2 = (ulong)(uint)param_2;
  }
LAB_15e0_dc81:
  return (uint)param_2;
}


