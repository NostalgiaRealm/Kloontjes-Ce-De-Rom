
/* ==== FUN_10018948 @ 10018948 ==== 
 * signature: undefined __thiscall FUN_10018948(void * this, undefined4 * param_1)
 * body: 10018948-1001898b
 */

void __thiscall FUN_10018948(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = FUN_10018822((int)this,0);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xa0))(param_1[1] == 0xe151);
    if (iVar2 != 0) {
      uVar3 = 1;
      goto LAB_10018981;
    }
  }
  uVar3 = 0;
LAB_10018981:
  (**(code **)*param_1)(uVar3);
  return;
}


