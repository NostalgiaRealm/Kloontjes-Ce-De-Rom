
/* ==== FUN_004fa064 @ 004fa064 ==== 
 * signature: undefined __stdcall FUN_004fa064(int param_1, short param_2, undefined4 * param_3)
 * body: 004fa064-004fa0c2
 */

void FUN_004fa064(int param_1,short param_2,undefined4 *param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_3;
  local_8 = param_3[1];
  FUN_004dd04e((short *)&local_c,-param_2,-(short)((int)param_2 / 2));
  *(short *)(param_1 + 8) = local_8._2_2_;
  *(short *)(param_1 + 6) = (short)local_c;
  *(short *)(param_1 + 0xc) = local_8._2_2_ + 0x10;
  *(undefined2 *)(param_1 + 10) = (undefined2)local_8;
  return;
}


