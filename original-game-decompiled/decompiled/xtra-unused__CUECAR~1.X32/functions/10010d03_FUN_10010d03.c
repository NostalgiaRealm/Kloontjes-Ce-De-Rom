
/* ==== FUN_10010d03 @ 10010d03 ==== 
 * signature: undefined4 __cdecl FUN_10010d03(int param_1)
 * body: 10010d03-10010d5b
 */

undefined4 __cdecl FUN_10010d03(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_100053a0(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_100057e0(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_10005320(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_1000a53e();
  return 0;
}


