
/* ==== FUN_1001a170 @ 1001a170 ==== 
 * signature: undefined4 __stdcall FUN_1001a170(short param_1)
 * body: 1001a170-1001a191
 */

undefined4 FUN_1001a170(short param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  if (param_1 == 0) {
    p_Var1 = AfxGetThreadState();
    if (((byte)p_Var1[0xe3] & 0x40) == 0) {
      CWnd::CancelToolTips(1);
    }
  }
  return 0;
}


