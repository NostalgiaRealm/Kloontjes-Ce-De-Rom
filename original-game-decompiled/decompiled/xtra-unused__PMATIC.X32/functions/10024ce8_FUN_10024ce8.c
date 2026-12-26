
/* ==== FUN_10024ce8 @ 10024ce8 ==== 
 * signature: undefined __thiscall FUN_10024ce8(void * this, int param_1)
 * body: 10024ce8-10024d15
 */

void __thiscall FUN_10024ce8(void *this,int param_1)

{
  int *this_00;
  
  this_00 = DAT_1002ae40;
  if ((param_1 != 0) && ((void *)DAT_1002ae40[7] == this)) {
    FUN_10025d4a(1);
    FUN_100228ab(this_00,1);
    (**(code **)(*this_00 + 0x40))();
  }
  return;
}


