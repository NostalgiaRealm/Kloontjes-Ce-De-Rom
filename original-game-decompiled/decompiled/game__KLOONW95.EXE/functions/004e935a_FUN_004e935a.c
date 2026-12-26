
/* ==== FUN_004e935a @ 004e935a ==== 
 * signature: int __stdcall FUN_004e935a(uint param_1, undefined4 param_2, uint param_3)
 * body: 004e935a-004e9389
 */

int FUN_004e935a(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0x100 << ((byte)(param_1 >> 1) & 0x1f);
  if (0x2b11 < param_3) {
    iVar1 = (param_3 / 11000) * iVar1;
  }
  return iVar1;
}


