
/* ==== FUN_00456824 @ 00456824 ==== 
 * signature: undefined4 __stdcall FUN_00456824(HWND param_1, LONG * param_2)
 * body: 00456824-00456858
 */

undefined4 FUN_00456824(HWND param_1,LONG *param_2)

{
  tagRECT local_14;
  
  GetClientRect(param_1,&local_14);
  *param_2 = local_14.top;
  param_2[1] = local_14.left;
  param_2[2] = local_14.bottom;
  param_2[3] = local_14.right;
  return 0;
}


