
/* ==== FUN_1580_1138 @ 1580:1138 ==== 
 * signature: undefined __cdecl16far FUN_1580_1138(int param_1, int param_2)
 * body: 1580:1138-1580:1166
 */

void __cdecl16far FUN_1580_1138(int param_1,int param_2)

{
  long lVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    lVar1 = GLOBALHANDLE();
    if (lVar1 != 0) {
      GLOBALUNLOCK(0x1778,(int)lVar1,param_2);
      GLOBALFREE(0x1778,(int)lVar1);
    }
  }
  return;
}


