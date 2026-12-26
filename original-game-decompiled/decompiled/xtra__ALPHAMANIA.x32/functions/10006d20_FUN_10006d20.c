
/* ==== FUN_10006d20 @ 10006d20 ==== 
 * signature: undefined __thiscall FUN_10006d20(void * this, undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int * param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12)
 * body: 10006d20-10006f0e
 */

void __thiscall
FUN_10006d20(void *this,undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int *param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_28;
  undefined4 uStack_24;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)((int)this + 4) != 0) {
    piVar1 = (int *)(param_5 + param_4 * 4);
    if (*piVar1 == 0) {
      FUN_10006180(&local_28,param_7);
      uVar7 = 2;
      (**(code **)(**(int **)((int)this + 8) + 0x2c))
                (*(int **)((int)this + 8),param_2,param_1,&local_28,param_3,param_8,param_9,param_10
                 ,param_11,param_12,0,*(undefined4 *)((int)this + 0x20));
      iVar4 = local_28;
    }
    else {
      FUN_10006180(&local_28,param_7);
      iVar4 = FUN_10006400(param_2 + 4);
      iVar5 = FUN_100063f0((undefined4 *)(param_2 + 4));
      FUN_10006380((void *)(*piVar1 + 4),iVar5,iVar4);
      piVar3 = *(int **)((int)this + 8);
      if (*(int *)((int)this + 0x24) == 0) {
        (**(code **)(*piVar3 + 0x2c))
                  (piVar3,*piVar1,param_1,&local_28,param_3,param_8,param_9,param_10,param_11,
                   param_12,1,*(undefined4 *)((int)this + 0x20));
      }
      else {
        puVar2 = (undefined4 *)(param_6 + param_4 * 4);
        (**(code **)(*piVar3 + 0x30))
                  (piVar3,*piVar1,*puVar2,param_1,param_3,&local_28,param_8,param_9,param_10,
                   param_11,param_12,*(undefined4 *)((int)this + 0x20));
        uStack_10 = 0;
        uStack_24 = *puVar2;
      }
      FUN_10006340((int *)(*piVar1 + 4));
      uVar6 = (int)(param_4 + 1U) >> 0x1f;
      uVar7 = 0;
      param_4 = ((param_4 + 1U ^ uVar6) - uVar6 & 1 ^ uVar6) - uVar6;
      iVar4 = *piVar1;
    }
    FUN_10006210();
    FUN_10006d20(*(void **)((int)this + 4),iVar4,local_28,uStack_24,param_4,iStack_1c,iStack_18,
                 piStack_14,uStack_10,uStack_c,uStack_8,uStack_4,uVar7);
    return;
  }
  (**(code **)(**(int **)((int)this + 8) + 0x2c))
            (*(int **)((int)this + 8),param_2,param_1,param_7,param_3,param_8,param_9,param_10,
             param_11,param_12,0,*(undefined4 *)((int)this + 0x20));
  return;
}


