
/* ==== FUN_1001ba43 @ 1001ba43 ==== 
 * signature: bool __fastcall FUN_1001ba43(undefined4 * param_1)
 * body: 1001ba43-1001ba55
 */

bool __fastcall FUN_1001ba43(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return (bool)('\x01' - (*(int *)(iVar1 + 8) == 0xffff));
}


