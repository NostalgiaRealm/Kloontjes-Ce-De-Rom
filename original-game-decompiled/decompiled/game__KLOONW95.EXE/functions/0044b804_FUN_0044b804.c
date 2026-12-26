
/* ==== FUN_0044b804 @ 0044b804 ==== 
 * signature: undefined4 __stdcall FUN_0044b804(uint param_1, undefined4 * param_2)
 * body: 0044b804-0044b837
 */

undefined4 FUN_0044b804(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (uVar1 = FUN_004ea4e5(), param_1 <= (uVar1 & 0xffff))) {
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = FUN_004eaf0f((short)param_1);
      *param_2 = uVar2;
    }
    return 0;
  }
  return 0x80040bce;
}


