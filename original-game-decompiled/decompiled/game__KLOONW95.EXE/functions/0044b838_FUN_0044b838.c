
/* ==== FUN_0044b838 @ 0044b838 ==== 
 * signature: undefined4 __stdcall FUN_0044b838(uint param_1, short param_2)
 * body: 0044b838-0044b863
 */

undefined4 FUN_0044b838(uint param_1,short param_2)

{
  uint uVar1;
  
  if ((param_1 != 0) && (uVar1 = FUN_004ea4e5(), param_1 <= (uVar1 & 0xffff))) {
    FUN_004ea6e5((short)param_1,param_2);
    return 0;
  }
  return 0x80040bce;
}


