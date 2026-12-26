
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __cdecl FUN_10001000(int param_1, int param_2)
 * body: 10001000-1000105c
 */

undefined4 __cdecl FUN_10001000(int param_1,int param_2)

{
  HINSTANCE pHVar1;
  int iVar2;
  
  pHVar1 = (HINSTANCE)FUN_10006510();
  iVar2 = FUN_10006670(pHVar1);
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x58))(*(int **)(param_1 + 0x24),0,param_2 + 0xc);
    return 0;
  }
  FUN_100050c0(param_1,PTR_s_QTVREnter_10017478,s_Error_initializing_QuickTime_VR__10017558);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
            (*(int **)(param_1 + 0x24),0xffffffff,param_2 + 0xc);
  return 0;
}


