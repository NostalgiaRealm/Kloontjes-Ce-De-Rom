
/* ==== FUN_10009660 @ 10009660 ==== 
 * signature: undefined4 __stdcall FUN_10009660(undefined4 param_1, int param_2, UINT * param_3)
 * body: 10009660-1000967e
 */

undefined4 FUN_10009660(undefined4 param_1,int param_2,UINT *param_3)

{
  UINT UVar1;
  
  UVar1 = DragQueryFileA(*(HDROP *)(param_2 + 4),0xffffffff,(LPSTR)0x0,0);
  *param_3 = UVar1;
  return 0;
}


