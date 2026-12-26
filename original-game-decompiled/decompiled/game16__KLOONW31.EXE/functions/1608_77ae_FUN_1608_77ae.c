
/* ==== FUN_1608_77ae @ 1608:77ae ==== 
 * signature: uint * __stdcall16far FUN_1608_77ae(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1608:77ae-1608:783b
 */

uint * __stdcall16far FUN_1608_77ae(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  int local_32 [4];
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  uint *local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  uint *local_6;
  
  local_32[0] = 0x70;
  local_32[1] = 0;
  local_32[2] = 0x44;
  local_32[3] = 0;
  local_2a = *param_1;
  local_26 = param_1[1];
  local_22 = 0;
  local_1e = 8;
  local_1c = 0;
  local_1a = 2;
  local_18 = 0;
  local_16 = 0x7736;
  local_14 = (uint *)&UINT_1628_1608;
  local_12 = param_1[2];
  local_e = 1;
  local_a = param_3;
  local_6 = FUN_15e0_ee6e((int *)CONCAT22(unaff_SS,local_32));
  if (local_6 != (uint *)0x0) {
    FUN_1608_7774((undefined4 *)local_6);
  }
  return local_6;
}


