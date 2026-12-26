
/* ==== FUN_1220_017e @ 1220:017e ==== 
 * signature: long __stdcall16far FUN_1220_017e(byte * param_1, byte * param_2)
 * body: 1220:017e-1220:01ef
 */

/* WARNING: Removing unreachable block (ram,0x122001a8) */
/* WARNING: Removing unreachable block (ram,0x122001d0) */

long __stdcall16far FUN_1220_017e(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  long local_6;
  
  local_6 = 0;
  if (DAT_1628_2826 == '\0') {
    local_6 = (long)param_1 - (long)param_2;
  }
  else {
    pbVar1 = param_2;
    while ((long)pbVar1 < (long)param_1) {
      local_6 = local_6 + 1;
      param_2._0_2_ = (byte *)param_2 + *(byte *)(*(byte *)param_2 + 0x82ae);
      pbVar1 = (byte *)CONCAT22(param_2._2_2_,(byte *)param_2);
    }
  }
  return local_6;
}


