
/* ==== FUN_1180_021c @ 1180:021c ==== 
 * signature: int __stdcall16far FUN_1180_021c(long * param_1, uint param_2)
 * body: 1180:021c-1180:0241
 */

int __stdcall16far FUN_1180_021c(long *param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((param_2 | (uint)param_1) >> 8);
  if (((param_2 | (uint)param_1) != 0) && (*param_1 == 0x50415448)) {
    return CONCAT11(bVar1,1);
  }
  return (uint)bVar1 << 8;
}


