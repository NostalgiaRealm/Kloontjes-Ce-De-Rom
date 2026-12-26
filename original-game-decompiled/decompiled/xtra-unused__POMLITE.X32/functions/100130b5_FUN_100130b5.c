
/* ==== FUN_100130b5 @ 100130b5 ==== 
 * signature: BOOL __thiscall FUN_100130b5(void * this, LPMSG param_1)
 * body: 100130b5-100130da
 */

BOOL __thiscall FUN_100130b5(void *this,LPMSG param_1)

{
  int *piVar1;
  BOOL BVar2;
  
  piVar1 = FUN_1001508d(this);
  if ((piVar1 == (int *)0x0) || (BVar2 = 0, piVar1[0x11] == 0)) {
    BVar2 = FUN_100159fa(this,param_1);
  }
  return BVar2;
}


