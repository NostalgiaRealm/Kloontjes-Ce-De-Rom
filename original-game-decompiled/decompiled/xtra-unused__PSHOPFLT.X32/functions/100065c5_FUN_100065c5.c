
/* ==== FUN_100065c5 @ 100065c5 ==== 
 * signature: undefined __cdecl FUN_100065c5(int * param_1, undefined4 param_2)
 * body: 100065c5-100066d0;100066db-100066f1;10006706-1000670a
 */

void __cdecl FUN_100065c5(int *param_1,undefined4 param_2)

{
  LPCVOID pvVar1;
  HGLOBAL pvVar2;
  
  if (param_1 != (int *)0x0) {
    switch(param_2) {
    case 1:
      GlobalFree(param_1);
      break;
    case 2:
      FUN_10005fd0(param_1);
      break;
    case 3:
      pvVar1 = (LPCVOID)*param_1;
      pvVar2 = GlobalHandle(pvVar1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(pvVar1);
      GlobalFree(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalFree(pvVar2);
      break;
    case 4:
      pvVar1 = (LPCVOID)*param_1;
      pvVar2 = GlobalHandle(pvVar1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(pvVar1);
      GlobalFree(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalFree(pvVar2);
      break;
    case 5:
      pvVar2 = GlobalHandle(param_1);
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalHandle(param_1);
      GlobalFree(pvVar2);
    }
  }
  return;
}


