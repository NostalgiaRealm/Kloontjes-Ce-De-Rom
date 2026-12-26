
/* ==== FUN_1610_b868 @ 1610:b868 ==== 
 * signature: undefined __stdcall16far FUN_1610_b868(undefined2 * param_1, undefined2 param_2)
 * body: 1610:b868-1610:b953
 */

void __stdcall16far FUN_1610_b868(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int local_a;
  undefined4 local_8;
  
  local_8 = (undefined2 *)CONCAT22(param_2,param_1);
  *local_8 = CONCAT11((char)*local_8,(char)((uint)*local_8 >> 8));
  param_1[1] = CONCAT11((char)param_1[1],(char)((uint)param_1[1] >> 8));
  param_1[2] = CONCAT11((char)param_1[2],(char)((uint)param_1[2] >> 8));
  param_1[3] = CONCAT11((char)param_1[3],(char)((uint)param_1[3] >> 8));
  param_1[4] = CONCAT11((char)param_1[4],(char)((uint)param_1[4] >> 8));
  param_1[5] = CONCAT11((char)param_1[5],(char)((uint)param_1[5] >> 8));
  param_1[6] = CONCAT11((char)param_1[6],(char)((uint)param_1[6] >> 8));
  param_1[7] = CONCAT11((char)param_1[7],(char)((uint)param_1[7] >> 8));
  local_8 = (undefined2 *)CONCAT22(param_2,param_1 + 0xc);
  *local_8 = CONCAT11((char)*local_8,(char)((uint)*local_8 >> 8));
  param_1[0xd] = CONCAT11((char)param_1[0xd],(char)((uint)param_1[0xd] >> 8));
  param_1[0x10] = CONCAT11((char)param_1[0x10],(char)((uint)param_1[0x10] >> 8));
  param_1[0x11] = CONCAT11((char)param_1[0x11],(char)((uint)param_1[0x11] >> 8));
  for (local_a = 2; local_a < 0x7e; local_a = local_a + 1) {
    puVar1 = (undefined2 *)local_8;
    local_8 = (undefined2 *)CONCAT22(local_8._2_2_,(undefined2 *)local_8 + 0xc);
    puVar1[0xd] = CONCAT11((char)puVar1[0xd],(char)((uint)puVar1[0xd] >> 8));
    puVar1[0xe] = CONCAT11((char)puVar1[0xe],(char)((uint)puVar1[0xe] >> 8));
    puVar1[0xf] = CONCAT11((char)puVar1[0xf],(char)((uint)puVar1[0xf] >> 8));
    puVar1[0x10] = CONCAT11((char)puVar1[0x10],(char)((uint)puVar1[0x10] >> 8));
    puVar1[0x13] = CONCAT11((char)puVar1[0x13],(char)((uint)puVar1[0x13] >> 8));
    puVar1[0x12] = CONCAT11((char)puVar1[0x12],(char)((uint)puVar1[0x12] >> 8));
    puVar1[0x15] = CONCAT11((char)puVar1[0x15],(char)((uint)puVar1[0x15] >> 8));
    puVar1[0x14] = CONCAT11((char)puVar1[0x14],(char)((uint)puVar1[0x14] >> 8));
  }
  return;
}


