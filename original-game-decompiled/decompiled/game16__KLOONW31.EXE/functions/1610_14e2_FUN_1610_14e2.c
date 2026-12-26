
/* ==== FUN_1610_14e2 @ 1610:14e2 ==== 
 * signature: long __stdcall16far FUN_1610_14e2(uint param_1, int param_2)
 * body: 1610:14e2-1610:1508
 */

long __stdcall16far FUN_1610_14e2(uint param_1,int param_2)

{
  undefined4 local_6;
  
  local_6 = (long)param_2;
  if ((param_1 & 0x8000) != 0) {
    local_6 = local_6 + 1;
  }
  return local_6;
}


