
/* ==== FUN_1002267b @ 1002267b ==== 
 * signature: bool __thiscall FUN_1002267b(void * this, int param_1)
 * body: 1002267b-100226ae
 */

bool __thiscall FUN_1002267b(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_10022511((int)this,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa4))(param_1 == 0xe151);
  }
  return piVar1 != (int *)0x0;
}


