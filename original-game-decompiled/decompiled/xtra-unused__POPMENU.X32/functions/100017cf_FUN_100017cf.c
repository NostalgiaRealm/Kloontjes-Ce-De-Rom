
/* ==== FUN_100017cf @ 100017cf ==== 
 * signature: undefined __thiscall FUN_100017cf(void * this, int param_1, LPSTR param_2, int param_3)
 * body: 100017cf-1000184e;10001854-10001872;10001887-10001892
 */

void __thiscall FUN_100017cf(void *this,int param_1,LPSTR param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  if (*(int *)((int)this + 0x3c) != 0) {
    uVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),param_1);
    switch(uVar1) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      if (param_3 == 0) {
        local_8 = (**(code **)(*(int *)this + 0x24))(param_1);
      }
      else {
        local_8 = param_3;
      }
      GetDlgItemTextA(*(HWND *)((int)this + 0x3c),param_1,param_2,local_8 + 1);
    }
  }
  return;
}


