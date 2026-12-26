
/* ==== FUN_1148_1bb8 @ 1148:1bb8 ==== 
 * signature: undefined4 __stdcall16far FUN_1148_1bb8(undefined4 param_1)
 * body: 1148:1bb8-1148:1bf1
 */

undefined4 __stdcall16far FUN_1148_1bb8(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 local_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  uStack_5 = (undefined1)((ulong)param_1 >> 0x18);
  local_8._0_1_ = (undefined1)param_1;
  uStack_6 = (undefined1)((ulong)param_1 >> 0x10);
  local_8._1_1_ = (undefined1)((ulong)param_1 >> 8);
  uVar1 = CONCAT11((undefined1)local_8,local_8._1_1_);
  local_8 = CONCAT11(uStack_6,uStack_5);
  return CONCAT22(uVar1,local_8);
}


