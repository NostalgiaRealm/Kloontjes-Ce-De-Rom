
/* ==== FUN_004b7b29 @ 004b7b29 ==== 
 * signature: byte __stdcall FUN_004b7b29(HMENU param_1, short param_2, char param_3)
 * body: 004b7b29-004b7b5e
 */

byte FUN_004b7b29(HMENU param_1,short param_2,char param_3)

{
  DWORD DVar1;
  
  DVar1 = CheckMenuItem(param_1,(int)(short)(param_2 + -1),
                        (uint)CONCAT11(4,(param_3 == '\0') - 1U & 8));
  return -(DVar1 == 0xffffffff) & 2;
}


