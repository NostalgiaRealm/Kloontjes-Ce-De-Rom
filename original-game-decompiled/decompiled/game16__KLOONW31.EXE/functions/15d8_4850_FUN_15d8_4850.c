
/* ==== FUN_15d8_4850 @ 15d8:4850 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_4850(ulong param_1)
 * body: 15d8:4850-15d8:4898;15d8:489a-15d8:48f3
 */

undefined4 __stdcall16far FUN_15d8_4850(ulong param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined4 local_16;
  undefined4 local_6;
  
  uVar1 = FUN_1008_6eca();
  local_6 = CONCAT22(in_DX,uVar1);
  if (param_1 == 0xfffffffc) {
    uVar1 = in_DX;
    uVar2 = FUN_1008_6ef2();
    local_16 = CONCAT22(uVar1,uVar2);
    FUN_1008_6f2e();
  }
  else {
    local_16 = param_1;
    FUN_15d8_2d7c();
  }
  FUN_1008_6f2e();
  FUN_1008_6e3e();
  if ((long)local_16 < (long)local_6) {
    local_6 = local_16 & 0xffff;
    in_DX = local_16._2_2_;
  }
  return CONCAT22(in_DX,(int)local_6);
}


