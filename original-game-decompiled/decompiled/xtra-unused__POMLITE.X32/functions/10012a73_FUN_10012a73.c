
/* ==== FUN_10012a73 @ 10012a73 ==== 
 * signature: bool __fastcall FUN_10012a73(undefined4 * param_1)
 * body: 10012a73-10012a85
 */

bool __fastcall FUN_10012a73(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return (bool)('\x01' - (*(int *)(iVar1 + 8) == 0xffff));
}


