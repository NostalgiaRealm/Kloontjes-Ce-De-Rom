
/* ==== FUN_1000342e @ 1000342e ==== 
 * signature: undefined __cdecl FUN_1000342e(int * param_1, UINT param_2, LPSTR param_3, int param_4)
 * body: 1000342e-10003490
 */

void __cdecl FUN_1000342e(int *param_1,UINT param_2,LPSTR param_3,int param_4)

{
  HINSTANCE hInstance;
  undefined4 local_8;
  
  *param_3 = '\0';
  hInstance = (HINSTANCE)(**(code **)(*param_1 + 0x14))(param_1,DAT_1001e4e0,&local_8);
  if (hInstance != (HINSTANCE)0x0) {
    LoadStringA(hInstance,param_2,param_3,param_4);
    (**(code **)(*param_1 + 0x18))(param_1,DAT_1001e4e0,local_8);
  }
  return;
}


