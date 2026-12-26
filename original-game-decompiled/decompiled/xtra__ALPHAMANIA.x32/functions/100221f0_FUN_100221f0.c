
/* ==== FUN_100221f0 @ 100221f0 ==== 
 * signature: undefined4 __thiscall FUN_100221f0(void * this, undefined4 * param_1, undefined4 param_2, int param_3)
 * body: 100221f0-1002225e
 */

undefined4 __thiscall FUN_100221f0(void *this,undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  iVar1 = FUN_100208d0(this,param_2,&local_4);
  if (iVar1 == 0) {
    iVar1 = FUN_10022160(this,param_1,&local_4);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (param_3 != 0) {
        FUN_1001fa40(this,0x3a);
      }
      uVar2 = 0x800407d8;
    }
  }
  else {
    uVar2 = 0x800407da;
    if (param_3 != 0) {
      FUN_1001fa40(this,0x3a);
      return 0x800407da;
    }
  }
  return uVar2;
}


