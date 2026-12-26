
/* ==== FUN_004db72e @ 004db72e ==== 
 * signature: undefined __stdcall FUN_004db72e(HWND param_1, int * param_2)
 * body: 004db72e-004db7cf
 */

void FUN_004db72e(HWND param_1,int *param_2)

{
  BOOL BVar1;
  tagWNDCLASSA local_2c;
  
  BVar1 = GetClassInfoA(DAT_005373f8,s_Dir_Qtw_Class_0052ad88,&local_2c);
  if (BVar1 == 0) {
    local_2c.style = 0;
    local_2c.cbClsExtra = 0;
    local_2c.hInstance = DAT_005373f8;
    local_2c.hIcon = (HICON)0x0;
    local_2c.lpfnWndProc = FUN_004dbbb3;
    local_2c.cbWndExtra = 4;
    local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)0x0;
    local_2c.lpszClassName = s_Dir_Qtw_Class_0052ad88;
    RegisterClassA(&local_2c);
  }
  CreateWindowExA(0,s_Dir_Qtw_Class_0052ad88,(LPCSTR)0x0,0x46000000,*param_2,param_2[1],
                  param_2[2] - *param_2,param_2[3] - param_2[1],param_1,(HMENU)0x0,DAT_005373f8,
                  (LPVOID)0x0);
  return;
}


