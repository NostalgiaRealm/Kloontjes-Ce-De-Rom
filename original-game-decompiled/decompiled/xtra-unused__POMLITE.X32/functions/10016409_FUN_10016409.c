
/* ==== FUN_10016409 @ 10016409 ==== 
 * signature: bool __thiscall FUN_10016409(void * this, int param_1)
 * body: 10016409-1001648b
 */

bool __thiscall FUN_10016409(void *this,int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(DAT_10021e40 + 0xd0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))();
  }
  if (param_1 < 1) {
    FUN_100165a2(this,param_1);
    puVar3 = *(undefined4 **)((int)this + 0xa4);
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      (**(code **)(*(int *)puVar3[2] + 100))();
      puVar3 = puVar2;
    }
  }
  else if (param_1 == 1) {
    FUN_100165a2(this,1);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))();
  }
  return param_1 < 1;
}


