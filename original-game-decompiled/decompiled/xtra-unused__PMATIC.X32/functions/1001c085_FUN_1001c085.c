
/* ==== FUN_1001c085 @ 1001c085 ==== 
 * signature: BOOL __thiscall FUN_1001c085(void * this, LPMSG param_1)
 * body: 1001c085-1001c0aa
 */

BOOL __thiscall FUN_1001c085(void *this,LPMSG param_1)

{
  int *piVar1;
  BOOL BVar2;
  
  piVar1 = FUN_1001e05d(this);
  if ((piVar1 == (int *)0x0) || (BVar2 = 0, piVar1[0x11] == 0)) {
    BVar2 = FUN_1001e9ca(this,param_1);
  }
  return BVar2;
}


