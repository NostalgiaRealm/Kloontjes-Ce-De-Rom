
/* ==== FUN_10009620 @ 10009620 ==== 
 * signature: undefined4 __stdcall FUN_10009620(undefined4 param_1, int param_2, UINT param_3, UINT param_4, LPSTR param_5, undefined4 * param_6)
 * body: 10009620-1000965e
 */

undefined4
FUN_10009620(undefined4 param_1,int param_2,UINT param_3,UINT param_4,LPSTR param_5,
            undefined4 *param_6)

{
  UINT UVar1;
  
  UVar1 = DragQueryFileA(*(HDROP *)(param_2 + 4),param_3,param_5,param_4);
  if (UVar1 == 0) {
    return 0x80040001;
  }
  *param_6 = 0;
  return 0;
}


