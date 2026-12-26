
/* ==== FUN_0041e182 @ 0041e182 ==== 
 * signature: undefined __stdcall FUN_0041e182(int param_1)
 * body: 0041e182-0041e1d0
 */

void FUN_0041e182(int param_1)

{
  size_t _Size;
  uint *local_8;
  
  local_8 = (uint *)FUN_0050350c(0);
  _Size = FUN_00436102((int *)&local_8,0x54585453);
  if (-1 < (int)_Size) {
    if (0x1c < (int)_Size) {
      _Size = 0x1c;
    }
    FID_conflict__memcpy((void *)(param_1 + 0x18),(void *)*local_8,_Size);
  }
  FUN_0050351c(local_8);
  return;
}


