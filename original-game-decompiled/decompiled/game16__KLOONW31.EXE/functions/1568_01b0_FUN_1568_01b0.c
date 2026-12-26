
/* ==== FUN_1568_01b0 @ 1568:01b0 ==== 
 * signature: undefined2 __stdcall16far FUN_1568_01b0(char * param_1, long param_2)
 * body: 1568:01b0-1568:01df
 */

undefined2 __stdcall16far FUN_1568_01b0(char *param_1,long param_2)

{
  int iVar1;
  
  iVar1 = FUN_1608_1d7a(param_2);
  if (-1 < iVar1) {
    GETMENU((uint *)&UINT_1628_1608,DAT_1628_2bf6);
    FUN_1568_01e0(param_1,iVar1);
  }
  return 0;
}


