
/* ==== FUN_00466b31 @ 00466b31 ==== 
 * signature: undefined4 __stdcall FUN_00466b31(short param_1)
 * body: 00466b31-00466b49
 */

undefined4 FUN_00466b31(short param_1)

{
  short sVar1;
  
  sVar1 = (&DAT_00536de0)[param_1];
  if (sVar1 < 1) {
    sVar1 = -1;
  }
  return CONCAT22(param_1 >> 0xf,sVar1);
}


