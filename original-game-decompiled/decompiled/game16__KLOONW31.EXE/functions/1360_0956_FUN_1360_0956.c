
/* ==== FUN_1360_0956 @ 1360:0956 ==== 
 * signature: undefined __stdcall16far FUN_1360_0956(ulong * param_1, undefined2 param_2)
 * body: 1360:0956-1360:09ba
 */

void __stdcall16far FUN_1360_0956(ulong *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  FUN_1010_05d2((int *)CONCAT22(unaff_SS,&local_a),
                (undefined2 *)CONCAT22((int)(*param_1 >> 0x10),(undefined2 *)((int)*param_1 + 2)));
  local_a = local_a >> (DAT_1628_2aac & 0x1f);
  local_8 = local_8 >> (DAT_1628_2aae & 0x1f);
  local_6 = local_6 + DAT_1628_2c40 + -1 >> (DAT_1628_2aac & 0x1f);
  local_4 = local_4 + DAT_1628_2c40 + -1 >> (DAT_1628_2aae & 0x1f);
  FUN_1138_0480(local_4,local_6,local_8,local_a,(ulong *)CONCAT22(param_2,param_1));
  return;
}


