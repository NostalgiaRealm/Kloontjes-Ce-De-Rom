
/* ==== FUN_1000ceb0 @ 1000ceb0 ==== 
 * signature: undefined4 __cdecl FUN_1000ceb0(undefined4 param_1, int * param_2, HGLOBAL param_3)
 * body: 1000ceb0-1000cf1d
 */

undefined4 __cdecl FUN_1000ceb0(undefined4 param_1,int *param_2,HGLOBAL param_3)

{
  LPVOID pvVar1;
  
  GlobalSize(param_3);
  (**(code **)(*param_2 + 0x20))();
  (**(code **)(*param_2 + 0x1c))();
  pvVar1 = GlobalLock(param_3);
  (**(code **)(*param_2 + 0x1c))(param_2,pvVar1,4);
  GlobalUnlock(param_3);
  (**(code **)(*param_2 + 0x1c))(param_2,&stack0xffffffe8,4,&stack0xffffffd0);
  return 0;
}


