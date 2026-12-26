
/* ==== FUN_100050c0 @ 100050c0 ==== 
 * signature: bool __cdecl FUN_100050c0(int param_1, undefined * param_2, undefined * param_3)
 * body: 100050c0-100050fe
 */

bool __cdecl FUN_100050c0(int param_1,undefined *param_2,undefined *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return false;
  }
  if (param_2 == (undefined *)0x0) {
    param_2 = PTR_s_Error_10017554;
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = PTR_s_Error_10017554;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))
                    (*(int **)(param_1 + 0x24),s_____s___s_10017a24,param_2,param_3);
  return iVar1 == 0;
}


