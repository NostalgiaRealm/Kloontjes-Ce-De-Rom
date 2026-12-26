
/* ==== FUN_1000a0b0 @ 1000a0b0 ==== 
 * signature: HWND __cdecl FUN_1000a0b0(LPCSTR param_1, WNDPROC param_2, LONG * param_3, char param_4, undefined4 param_5)
 * body: 1000a0b0-1000a18c
 */

HWND __cdecl
FUN_1000a0b0(LPCSTR param_1,WNDPROC param_2,LONG *param_3,char param_4,undefined4 param_5)

{
  HINSTANCE hInstance;
  HWND hWnd;
  undefined4 unaff_EDI;
  HWND unaff_retaddr;
  HWND local_4;
  
  hInstance = (HINSTANCE)
              (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x14))
                        (*(int **)(*(int *)(param_1 + 4) + 8),DAT_1002464c,&local_4);
  FUN_1000c670(hInstance,param_2,param_1);
  if (param_4 != '\0') {
    ShowWindow(local_4,0);
  }
  FUN_1000a040(param_3,unaff_retaddr);
  hWnd = CreateWindowExA(0,param_1,(LPCSTR)0x0,0x54010000,*param_3,param_3[1],param_3[2] - *param_3,
                         param_3[3] - param_3[1],unaff_retaddr,(HMENU)0x0,hInstance,(LPVOID)0x0);
  FUN_10009c80(param_1,hWnd,param_5);
  SetWindowPos(hWnd,(HWND)0x0,*param_3,param_3[1],param_3[2] - *param_3,param_3[3] - param_3[1],0x40
              );
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x18))
            (*(int **)(*(int *)(param_1 + 4) + 8),DAT_1002464c,unaff_EDI);
  return hWnd;
}


