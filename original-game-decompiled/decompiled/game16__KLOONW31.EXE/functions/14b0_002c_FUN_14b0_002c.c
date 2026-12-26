
/* ==== FUN_14b0_002c @ 14b0:002c ==== 
 * signature: int __stdcall16far FUN_14b0_002c(long * param_1)
 * body: 14b0:002c-14b0:0084
 */

int __stdcall16far FUN_14b0_002c(long *param_1)

{
  int in_DX;
  int local_6;
  
  DAT_1628_0f6c = 1;
  local_6 = FUN_1008_7366((undefined2 *)(undefined4 *)&DAT_1628_27e6,0x1628);
  if ((in_DX == 0 && local_6 == 0) && (DAT_1628_27e6 < 0x2000)) {
    local_6 = 1;
    FUN_1008_76ec();
    DAT_1628_0f6c = 0;
  }
  if (param_1 != (long *)0x0) {
    *param_1 = DAT_1628_27e6;
  }
  YIELD(0x1008);
  FUN_15c0_9c64();
  return local_6;
}


