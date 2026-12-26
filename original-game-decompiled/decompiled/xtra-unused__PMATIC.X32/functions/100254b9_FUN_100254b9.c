
/* ==== FUN_100254b9 @ 100254b9 ==== 
 * signature: undefined FUN_100254b9(void)
 * body: 100254b9-100254d7
 */

void FUN_100254b9(void)

{
  int in_EAX;
  uint uVar1;
  int *unaff_ESI;
  
  uVar1 = GetWindowLongA(*(HWND *)(in_EAX + 0x1c),-0x10);
  (**(code **)(*unaff_ESI + 4))((uVar1 & 0x10000000) >> 0x1c);
  return;
}


