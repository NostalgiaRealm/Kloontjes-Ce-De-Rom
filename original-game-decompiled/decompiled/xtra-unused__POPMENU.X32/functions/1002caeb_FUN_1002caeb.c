
/* ==== FUN_1002caeb @ 1002caeb ==== 
 * signature: bool __thiscall FUN_1002caeb(void * this, undefined4 param_1, ushort * param_2, ushort * param_3, undefined4 * param_4)
 * body: 1002caeb-1002cb6a
 */

bool __thiscall
FUN_1002caeb(void *this,undefined4 param_1,ushort *param_2,ushort *param_3,undefined4 *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  
  *param_2 = (ushort)param_1._1_1_;
  *param_3 = (ushort)(byte)param_1;
  uVar1 = *param_3;
  if (uVar1 != 0) {
    uVar2 = FUN_10029d82(this,*param_2,0);
    *param_4 = uVar2;
  }
  else {
    *param_4 = 0;
  }
  return uVar1 != 0;
}


