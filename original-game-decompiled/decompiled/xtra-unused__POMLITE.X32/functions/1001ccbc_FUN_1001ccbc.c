
/* ==== FUN_1001ccbc @ 1001ccbc ==== 
 * signature: undefined __stdcall FUN_1001ccbc(undefined4 * param_1)
 * body: 1001ccbc-1001cccf
 */

void FUN_1001ccbc(undefined4 *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsClipboardFormatAvailable(1);
  (**(code **)*param_1)(BVar1);
  return;
}


