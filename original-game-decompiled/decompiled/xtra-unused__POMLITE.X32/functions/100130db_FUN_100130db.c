
/* ==== FUN_100130db @ 100130db ==== 
 * signature: undefined4 __thiscall FUN_100130db(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 100130db-1001317c
 */

undefined4 __thiscall
FUN_100130db(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = FUN_10015c65(this,param_1,param_2,param_3,param_4);
  if (uVar1 == 0) {
    if ((((param_2 == 0) || (param_2 == 0xffffffff)) && (((uint)param_1 & 0x8000) != 0)) &&
       (param_1 < (undefined4 *)0xf000)) {
      pHVar3 = GetWindow(*(HWND *)((int)this + 0x1c),4);
      piVar4 = (int *)FUN_10013a88(pHVar3);
      if ((piVar4 != (int *)0x0) &&
         (iVar5 = (**(code **)(*piVar4 + 0x14))(param_1,param_2,param_3,param_4), iVar5 != 0)) {
        return 1;
      }
      piVar4 = (int *)FUN_1001648c();
      if ((piVar4 != (int *)0x0) &&
         (iVar5 = (**(code **)(*piVar4 + 0x14))(param_1,param_2,param_3,param_4), iVar5 != 0)) {
        return 1;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


