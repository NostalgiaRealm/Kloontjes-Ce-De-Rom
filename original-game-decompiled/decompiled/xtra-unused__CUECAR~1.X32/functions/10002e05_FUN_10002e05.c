
/* ==== FUN_10002e05 @ 10002e05 ==== 
 * signature: undefined4 __thiscall FUN_10002e05(void * this, uint param_1, int param_2)
 * body: 10002e05-10002e3d
 */

undefined4 __thiscall FUN_10002e05(void *this,uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((((short)(param_1 >> 0x10) == 0) && (uVar1 = param_1 & 0xffff, 299 < uVar1)) &&
     (uVar1 < 0x12f)) {
    FUN_1000e693(this,uVar1);
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_1000cabf(this,param_1,param_2);
  }
  return uVar2;
}


