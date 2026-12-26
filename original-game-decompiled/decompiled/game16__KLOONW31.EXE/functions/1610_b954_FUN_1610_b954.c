
/* ==== FUN_1610_b954 @ 1610:b954 ==== 
 * signature: undefined __stdcall16far FUN_1610_b954(int param_1, undefined2 param_2)
 * body: 1610:b954-1610:ba01
 */

void __stdcall16far FUN_1610_b954(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int local_a;
  undefined4 local_8;
  
  *(undefined2 *)(param_1 + 6) =
       CONCAT11((char)*(undefined2 *)(param_1 + 6),(char)((uint)*(undefined2 *)(param_1 + 6) >> 8));
  *(undefined2 *)(param_1 + 8) =
       CONCAT11((char)*(undefined2 *)(param_1 + 8),(char)((uint)*(undefined2 *)(param_1 + 8) >> 8));
  *(undefined2 *)(param_1 + 0x10) =
       CONCAT11((char)*(undefined2 *)(param_1 + 0x10),
                (char)((uint)*(undefined2 *)(param_1 + 0x10) >> 8));
  local_8 = (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x14));
  *local_8 = CONCAT11((char)*local_8,(char)((uint)*local_8 >> 8));
  *(undefined2 *)(param_1 + 0x1a) =
       CONCAT11((char)*(undefined2 *)(param_1 + 0x1a),
                (char)((uint)*(undefined2 *)(param_1 + 0x1a) >> 8));
  *(undefined2 *)(param_1 + 0x1c) =
       CONCAT11((char)*(undefined2 *)(param_1 + 0x1c),
                (char)((uint)*(undefined2 *)(param_1 + 0x1c) >> 8));
  for (local_a = 2; local_a < 0x7e; local_a = local_a + 1) {
    puVar1 = (undefined2 *)local_8;
    local_8 = (undefined2 *)CONCAT22(local_8._2_2_,(undefined2 *)local_8 + 10);
    puVar1[0xd] = CONCAT11((char)puVar1[0xd],(char)((uint)puVar1[0xd] >> 8));
    puVar1[0xf] = CONCAT11((char)puVar1[0xf],(char)((uint)puVar1[0xf] >> 8));
    puVar1[0xe] = CONCAT11((char)puVar1[0xe],(char)((uint)puVar1[0xe] >> 8));
    puVar1[0x11] = CONCAT11((char)puVar1[0x11],(char)((uint)puVar1[0x11] >> 8));
    puVar1[0x10] = CONCAT11((char)puVar1[0x10],(char)((uint)puVar1[0x10] >> 8));
    puVar1[0x12] = CONCAT11((char)puVar1[0x12],(char)((uint)puVar1[0x12] >> 8));
  }
  return;
}


