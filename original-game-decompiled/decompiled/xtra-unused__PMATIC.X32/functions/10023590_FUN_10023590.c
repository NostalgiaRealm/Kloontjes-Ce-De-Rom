
/* ==== FUN_10023590 @ 10023590 ==== 
 * signature: undefined __thiscall FUN_10023590(void * this, int param_1)
 * body: 10023590-100235d2
 */

void __thiscall FUN_10023590(void *this,int param_1)

{
  tagPOINT local_8;
  
  FUN_1001ca28(this);
  if (param_1 == 1) {
    DAT_1002c1f4 = 1;
    GetCursorPos(&local_8);
    FUN_10023295(this,0x113,local_8.x,local_8.y);
  }
  return;
}


