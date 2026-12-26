
/* ==== FUN_10001c84 @ 10001c84 ==== 
 * signature: undefined __thiscall FUN_10001c84(void * this, int param_1)
 * body: 10001c84-10001cf3;10001cf9-10001d0f;10001d30-10001d3b
 */

void __thiscall FUN_10001c84(void *this,int param_1)

{
  undefined4 uVar1;
  HWND pHVar2;
  
  if (*(int *)((int)this + 0x3c) != 0) {
    uVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),param_1);
    pHVar2 = FUN_1000214f(*(HWND *)((int)this + 0x3c),param_1);
    switch(uVar1) {
    case 1:
    case 4:
    case 6:
    case 7:
    case 8:
      break;
    case 2:
      FUN_10001d3c(pHVar2);
      break;
    case 3:
      break;
    case 5:
    }
  }
  return;
}


