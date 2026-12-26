
/* ==== FUN_14b0_00dc @ 14b0:00dc ==== 
 * signature: undefined __stdcall16far FUN_14b0_00dc(undefined2 param_1, undefined2 param_2, long param_3)
 * body: 14b0:00dc-14b0:0148
 */

void __stdcall16far FUN_14b0_00dc(undefined2 param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  
  iVar1 = FUN_1608_6c6e(param_3);
  if ((-1 < iVar1) && (iVar1 = *(int *)(iVar1 * 8 + -0x216a), iVar1 != 0)) {
    FUN_1008_7278();
    INVALIDATERECT(0x1008,0,0,0,iVar1);
    UPDATEWINDOW(0x1778,iVar1);
    return;
  }
  FUN_1008_7232();
  return;
}


