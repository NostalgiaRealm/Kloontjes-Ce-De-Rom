
/* ==== FUN_1001ae46 @ 1001ae46 ==== 
 * signature: undefined __thiscall FUN_1001ae46(void * this, void * param_1)
 * body: 1001ae46-1001aeec
 */

void __thiscall FUN_1001ae46(void *this,void *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  short local_6;
  
  if ((*(byte *)((int)param_1 + 0xc) & 1) == 0) {
    uVar1 = *(undefined2 *)((int)this + 0xc);
    if (*(uint *)((int)param_1 + 0x20) < *(int *)((int)param_1 + 0x1c) + 2U) {
      FUN_10021db9((int)param_1);
    }
    **(undefined2 **)((int)param_1 + 0x1c) = uVar1;
    *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 2;
    for (puVar2 = *(undefined4 **)((int)this + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      FUN_1002180f(param_1,(int *)puVar2[2]);
    }
  }
  else {
    if (*(uint *)((int)param_1 + 0x20) < *(int *)((int)param_1 + 0x1c) + 2U) {
      FUN_10021e2e(param_1,(*(int *)((int)param_1 + 0x1c) - *(uint *)((int)param_1 + 0x20)) + 2);
    }
    local_6 = **(short **)((int)param_1 + 0x1c);
    *(short **)((int)param_1 + 0x1c) = *(short **)((int)param_1 + 0x1c) + 1;
    while (local_6 != 0) {
      local_6 = local_6 + -1;
      piVar3 = FUN_10021985(param_1,0);
      FUN_1001ad9f(this,piVar3);
    }
  }
  return;
}


