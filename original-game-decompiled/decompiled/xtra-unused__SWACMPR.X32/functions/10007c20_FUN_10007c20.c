
/* ==== FUN_10007c20 @ 10007c20 ==== 
 * signature: undefined __stdcall FUN_10007c20(undefined4 * param_1)
 * body: 10007c20-10007c3a
 */

void FUN_10007c20(undefined4 *param_1)

{
  CloseHandle((HANDLE)*param_1);
  DeleteFileA(s_xsndcmpr_xyx_100243d0);
  return;
}


