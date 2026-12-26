
/* ==== FUN_10001fb0 @ 10001fb0 ==== 
 * signature: undefined __thiscall FUN_10001fb0(void * this, int * param_1)
 * body: 10001fb0-10002017
 */

void __thiscall FUN_10001fb0(void *this,int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_8 [8];
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x4c))();
  FUN_10002020(param_1);
  FUN_10002020(param_1);
  FUN_10002020(param_1);
  pcVar2 = *(code **)(iVar1 + 0x14);
  (*pcVar2)(auStack_8);
  FUN_10002020(param_1);
  (*pcVar2)(&stack0xfffffff4);
  FUN_10002020(param_1);
  return;
}


