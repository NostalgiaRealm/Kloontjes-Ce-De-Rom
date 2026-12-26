
/* ==== FUN_1178_0e36 @ 1178:0e36 ==== 
 * signature: undefined __stdcall16far FUN_1178_0e36(undefined2 * param_1, undefined2 param_2)
 * body: 1178:0e36-1178:1085
 */

void __stdcall16far FUN_1178_0e36(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 local_e;
  int local_a;
  undefined4 local_8;
  
  local_8 = (undefined2 *)CONCAT22(param_2,param_1);
  local_e = (undefined2 *)CONCAT22(param_2,param_1 + 2);
  uVar1 = *local_e;
  *local_e = CONCAT11((char)param_1[3],(char)((uint)param_1[3] >> 8));
  param_1[3] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
  *local_8 = CONCAT11((char)*local_8,(char)((uint)*local_8 >> 8));
  param_1[1] = CONCAT11((char)param_1[1],(char)((uint)param_1[1] >> 8));
  local_e = (undefined2 *)CONCAT22(param_2,param_1 + 0xc);
  uVar1 = *local_e;
  *local_e = CONCAT11((char)param_1[0xd],(char)((uint)param_1[0xd] >> 8));
  param_1[0xd] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
  param_1[0xe] = CONCAT11((char)param_1[0xe],(char)((uint)param_1[0xe] >> 8));
  local_8 = (undefined2 *)CONCAT22(param_2,param_1 + 0x18);
  local_e = (undefined2 *)CONCAT22(param_2,param_1 + 0x1a);
  uVar1 = *local_e;
  *local_e = CONCAT11((char)param_1[0x1b],(char)((uint)param_1[0x1b] >> 8));
  param_1[0x1b] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
  *local_8 = CONCAT11((char)*local_8,(char)((uint)*local_8 >> 8));
  param_1[0x19] = CONCAT11((char)param_1[0x19],(char)((uint)param_1[0x19] >> 8));
  local_8 = (undefined2 *)CONCAT22(param_2,param_1 + 0x24);
  local_e = (undefined2 *)CONCAT22(param_2,param_1 + 0x26);
  uVar1 = *local_e;
  *local_e = CONCAT11((char)param_1[0x27],(char)((uint)param_1[0x27] >> 8));
  param_1[0x27] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
  *local_8 = CONCAT11((char)*local_8,(char)((uint)*local_8 >> 8));
  param_1[0x25] = CONCAT11((char)param_1[0x25],(char)((uint)param_1[0x25] >> 8));
  local_8 = (undefined2 *)CONCAT22(param_2,param_1 + 0x30);
  local_e = (undefined2 *)CONCAT22(param_2,param_1 + 0x32);
  uVar1 = *local_e;
  *local_e = CONCAT11((char)param_1[0x33],(char)((uint)param_1[0x33] >> 8));
  param_1[0x33] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
  *local_8 = CONCAT11((char)*local_8,(char)((uint)*local_8 >> 8));
  param_1[0x31] = CONCAT11((char)param_1[0x31],(char)((uint)param_1[0x31] >> 8));
  local_8 = (undefined2 *)CONCAT22(param_2,param_1 + 0x3c);
  local_e = (undefined2 *)CONCAT22(param_2,param_1 + 0x44);
  uVar1 = *local_e;
  *local_e = CONCAT11((char)param_1[0x45],(char)((uint)param_1[0x45] >> 8));
  param_1[0x45] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
  *local_8 = CONCAT11((char)*local_8,(char)((uint)*local_8 >> 8));
  param_1[0x3d] = CONCAT11((char)param_1[0x3d],(char)((uint)param_1[0x3d] >> 8));
  param_1[0x40] = CONCAT11((char)param_1[0x40],(char)((uint)param_1[0x40] >> 8));
  param_1[0x41] = CONCAT11((char)param_1[0x41],(char)((uint)param_1[0x41] >> 8));
  for (local_a = 6; local_a < 0x7e; local_a = local_a + 1) {
    puVar2 = (undefined2 *)local_8;
    local_8 = (undefined2 *)CONCAT22(local_8._2_2_,(undefined2 *)local_8 + 0xc);
    puVar2[0xe] = CONCAT11((char)puVar2[0xe],(char)((uint)puVar2[0xe] >> 8));
    puVar2[0xf] = CONCAT11((char)puVar2[0xf],(char)((uint)puVar2[0xf] >> 8));
    puVar2[0x13] = CONCAT11((char)puVar2[0x13],(char)((uint)puVar2[0x13] >> 8));
    puVar2[0x12] = CONCAT11((char)puVar2[0x12],(char)((uint)puVar2[0x12] >> 8));
    puVar2[0x15] = CONCAT11((char)puVar2[0x15],(char)((uint)puVar2[0x15] >> 8));
    puVar2[0x14] = CONCAT11((char)puVar2[0x14],(char)((uint)puVar2[0x14] >> 8));
    local_e = (undefined2 *)CONCAT22(local_8._2_2_,puVar2 + 0x10);
    uVar1 = *local_e;
    *local_e = CONCAT11((char)puVar2[0x11],(char)((uint)puVar2[0x11] >> 8));
    puVar2[0x11] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
  }
  return;
}


