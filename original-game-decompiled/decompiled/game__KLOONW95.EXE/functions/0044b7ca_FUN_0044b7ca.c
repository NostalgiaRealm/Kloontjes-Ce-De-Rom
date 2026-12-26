
/* ==== FUN_0044b7ca @ 0044b7ca ==== 
 * signature: undefined4 __stdcall FUN_0044b7ca(uint param_1, undefined4 * param_2)
 * body: 0044b7ca-0044b803
 */

undefined4 FUN_0044b7ca(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (uVar1 = FUN_004ea4e5(), param_1 <= (uVar1 & 0xffff))) {
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = FUN_004eaf0f((short)param_1);
      *param_2 = uVar2;
    }
    FUN_004ea4d9((short)param_1);
    return 0;
  }
  return 0x80040bce;
}


