
/* ==== FUN_1001b704 @ 1001b704 ==== 
 * signature: undefined4 __cdecl FUN_1001b704(int param_1)
 * body: 1001b704-1001b75c
 */

undefined4 __cdecl FUN_1001b704(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_1000ee80(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_1000f1f0(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_1000ea10(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_10016238();
  return 0;
}


