
/* ==== FUN_100198a1 @ 100198a1 ==== 
 * signature: undefined __thiscall FUN_100198a1(void * this, int param_1)
 * body: 100198a1-100198e3
 */

void __thiscall FUN_100198a1(void *this,int param_1)

{
  tagPOINT local_8;
  
  FUN_10013a58(this);
  if (param_1 == 1) {
    DAT_100231f4 = 1;
    GetCursorPos(&local_8);
    FUN_100195a6(this,0x113,local_8.x,local_8.y);
  }
  return;
}


