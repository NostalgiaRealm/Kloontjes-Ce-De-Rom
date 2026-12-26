
/* ==== FUN_10004fb0 @ 10004fb0 ==== 
 * signature: undefined __thiscall FUN_10004fb0(void * this, undefined1 param_1)
 * body: 10004fb0-1000500b
 */

void __thiscall FUN_10004fb0(void *this,undefined1 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint unaff_retaddr;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = *(int *)this;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 4))(&local_4);
  if ((puVar2 != (undefined4 *)0x0) && (0 < (int)unaff_retaddr)) {
    for (uVar3 = unaff_retaddr >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = CONCAT22(CONCAT11(param_1,param_1),CONCAT11(param_1,param_1));
      puVar2 = puVar2 + 1;
    }
    for (uVar3 = unaff_retaddr & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar2 = param_1;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  (**(code **)(iVar1 + 8))();
  return;
}


