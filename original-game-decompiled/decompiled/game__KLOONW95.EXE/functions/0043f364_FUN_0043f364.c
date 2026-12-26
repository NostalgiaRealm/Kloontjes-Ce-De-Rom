
/* ==== FUN_0043f364 @ 0043f364 ==== 
 * signature: int * __stdcall FUN_0043f364(HWND param_1)
 * body: 0043f364-0043f410
 */

int * FUN_0043f364(HWND param_1)

{
  int *piVar1;
  uint *puVar2;
  tagRECT local_24;
  undefined1 local_14 [12];
  int local_8;
  
  GetWindowRect(param_1,&local_24);
  GetClientRect(param_1,(LPRECT)local_14);
  ClientToScreen(param_1,(LPPOINT)local_14);
  ClientToScreen(param_1,(LPPOINT)(local_14 + 8));
  if ((((local_14._0_4_ == local_24.left) && (local_14._4_4_ == local_24.top)) &&
      (local_14._8_4_ == local_24.right)) && (local_8 == local_24.bottom)) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_004d7612();
    if (piVar1 != (int *)0x0) {
      FUN_004d771b(piVar1,(short)local_24.left,(short)local_24.top,(short)local_24.right,
                   (short)local_24.bottom);
      puVar2 = (uint *)FUN_004d7612();
      if (puVar2 != (uint *)0x0) {
        FUN_004d771b((int *)puVar2,local_14._0_2_,local_14._4_2_,local_14._8_2_,(undefined2)local_8)
        ;
        FUN_004d7543(piVar1,(int *)puVar2,piVar1);
        FUN_004d7559(puVar2);
      }
    }
  }
  return piVar1;
}


