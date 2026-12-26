
/* ==== FUN_1001aff9 @ 1001aff9 ==== 
 * signature: undefined __thiscall FUN_1001aff9(void * this, int param_1)
 * body: 1001aff9-1001b026
 */

void __thiscall FUN_1001aff9(void *this,int param_1)

{
  int *this_00;
  
  this_00 = DAT_10021e40;
  if ((param_1 != 0) && ((void *)DAT_10021e40[7] == this)) {
    FUN_1001c05b(1);
    FUN_10018bbc(this_00,1);
    (**(code **)(*this_00 + 0x40))();
  }
  return;
}


