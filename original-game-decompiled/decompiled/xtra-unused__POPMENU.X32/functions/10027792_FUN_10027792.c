
/* ==== FUN_10027792 @ 10027792 ==== 
 * signature: undefined4 __thiscall FUN_10027792(void * this, int param_1)
 * body: 10027792-100277f8
 */

undefined4 __thiscall FUN_10027792(void *this,int param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_10002ca0(param_1);
  if (uVar1 < 0x100) {
    local_8 = FUN_10002ca0(param_1);
  }
  else {
    local_8 = 0xff;
  }
  FUN_10016527((int)this + 0x334,param_1,local_8,1);
  return 0;
}


