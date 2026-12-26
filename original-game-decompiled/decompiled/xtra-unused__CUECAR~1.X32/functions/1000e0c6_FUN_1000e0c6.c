
/* ==== FUN_1000e0c6 @ 1000e0c6 ==== 
 * signature: undefined4 __stdcall FUN_1000e0c6(void * param_1, int param_2)
 * body: 1000e0c6-1000e102
 */

undefined4 FUN_1000e0c6(void *param_1,int param_2)

{
  CObject *pCVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x110) {
    pCVar1 = FUN_1000b411(param_1);
    pCVar1 = FUN_1000ae32((CRuntimeClass *)&PTR_s_CDialog_100197a8,pCVar1);
    if (pCVar1 == (CObject *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*(int *)pCVar1 + 0xc0))();
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


