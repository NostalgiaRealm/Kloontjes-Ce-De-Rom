
/* ==== FUN_10002335 @ 10002335 ==== 
 * signature: undefined __thiscall FUN_10002335(void * this, HINSTANCE param_1)
 * body: 10002335-1000235f;10002365-100023f6;1000240f-10002428
 */

void __thiscall FUN_10002335(void *this,HINSTANCE param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = CONCAT22(local_8._2_2_,1);
  bVar1 = true;
  if (*(int *)((int)this + 0x3c) != 0) {
    while (bVar1) {
      uVar2 = FUN_1000218c(*(HWND *)((int)this + 0x3c),local_8 & 0xffff);
      switch(uVar2) {
      case 1:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        break;
      case 2:
        FUN_10002429(this,param_1,local_8,*(short *)((int)this + 0x38) + (short)local_8 * 100);
        break;
      default:
        bVar1 = false;
      }
      local_8 = CONCAT22(local_8._2_2_,(short)local_8 + 1);
    }
  }
  return;
}


