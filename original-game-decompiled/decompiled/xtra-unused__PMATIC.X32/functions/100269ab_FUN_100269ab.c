
/* ==== FUN_100269ab @ 100269ab ==== 
 * signature: undefined __stdcall FUN_100269ab(undefined4 * param_1)
 * body: 100269ab-100269be
 */

void FUN_100269ab(undefined4 *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsClipboardFormatAvailable(1);
  (**(code **)*param_1)(BVar1);
  return;
}


