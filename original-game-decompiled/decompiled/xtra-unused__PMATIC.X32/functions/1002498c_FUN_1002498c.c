
/* ==== FUN_1002498c @ 1002498c ==== 
 * signature: undefined4 __thiscall FUN_1002498c(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1002498c-10024a01
 */

undefined4 __thiscall
FUN_1002498c(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_10024e83((int)this);
  if ((piVar1 != (int *)0x0) &&
     (iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_2,param_3,param_4), iVar2 != 0)) {
    return 1;
  }
  uVar3 = FUN_1001ec35(this,param_1,param_2,param_3,param_4);
  if (uVar3 == 0) {
    if ((DAT_1002ae40 != (int *)0x0) &&
       (iVar2 = (**(code **)(*DAT_1002ae40 + 0x14))(param_1,param_2,param_3,param_4), iVar2 != 0)) {
      return 1;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


