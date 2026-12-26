
/* ==== FUN_1510_083e @ 1510:083e ==== 
 * signature: int __stdcall16far FUN_1510_083e(undefined4 * param_1, uint param_2)
 * body: 1510:083e-1510:084e;1510:0850-1510:0876
 */

int __stdcall16far FUN_1510_083e(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((param_2 | (uint)param_1) >> 8);
  if (((param_2 | (uint)param_1) != 0) &&
     ((0 < *(int *)((int)*param_1 + 0x48) || ((*(byte *)((int)*param_1 + 0x27) & 1) != 0)))) {
    return (uint)bVar1 << 8;
  }
  return CONCAT11(bVar1,1);
}


