
/* ==== FUN_1001b7ca @ 1001b7ca ==== 
 * signature: undefined FUN_1001b7ca(void)
 * body: 1001b7ca-1001b7e8
 */

void FUN_1001b7ca(void)

{
  int in_EAX;
  uint uVar1;
  int *unaff_ESI;
  
  uVar1 = GetWindowLongA(*(HWND *)(in_EAX + 0x1c),-0x10);
  (**(code **)(*unaff_ESI + 4))((uVar1 & 0x10000000) >> 0x1c);
  return;
}


