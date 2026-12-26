
/* ==== FUN_1000d1da @ 1000d1da ==== 
 * signature: undefined FUN_1000d1da(void)
 * body: 1000d1da-1000d1fb
 */

undefined4 FUN_1000d1da(short param_1)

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


