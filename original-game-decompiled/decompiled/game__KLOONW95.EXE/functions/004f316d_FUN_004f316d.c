
/* ==== FUN_004f316d @ 004f316d ==== 
 * signature: int __stdcall FUN_004f316d(uint param_1)
 * body: 004f316d-004f3181
 */

int FUN_004f316d(uint param_1)

{
  int iVar1;
  
  iVar1 = (int)(short)(param_1 >> 0x10);
  if ((param_1 & 0x8000) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


