
/* ==== FUN_1000157a @ 1000157a ==== 
 * signature: undefined __thiscall FUN_1000157a(void * this, int param_1, LPCSTR param_2)
 * body: 1000157a-100015ee;100015f4-10001612;1000162b-10001636
 */

void __thiscall FUN_1000157a(void *this,int param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x3c) != 0) {
    uVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),param_1);
    switch(uVar1) {
    case 1:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      SetDlgItemTextA(*(HWND *)((int)this + 0x3c),param_1,param_2);
      break;
    case 2:
      SendDlgItemMessageA(*(HWND *)((int)this + 0x3c),param_1,0x14d,0xffffffff,(LPARAM)param_2);
    }
  }
  return;
}


