
/* ==== FUN_100117cc @ 100117cc ==== 
 * signature: undefined __thiscall FUN_100117cc(void * this, undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 100117cc-100118fb
 */

void __thiscall FUN_100117cc(void *this,undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  
  FUN_10012bc9(this,param_1,1,param_2);
  uVar1 = FUN_1000dea4(*(undefined4 **)((int)this + 8));
  iVar2 = FUN_1000de35(*(int *)((int)this + 8));
  for (local_c = 0; local_c < uVar1; local_c = local_c + 1) {
    if ((param_3 != (int *)0x0) && (*(short *)(local_c * 0x130 + 0x11e + iVar2) != 0)) {
      iVar3 = FUN_1001237a(local_c * 0x130 + iVar2);
      if (iVar3 != 0) {
        FUN_10012067(param_3,*(undefined4 *)(local_c * 0x130 + 0x104 + iVar2),
                     (int)*(short *)(local_c * 0x130 + 0x11e + iVar2),
                     *(undefined4 **)(local_c * 0x130 + 300 + iVar2),
                     *(short *)(local_c * 0x130 + 0x120 + iVar2));
      }
    }
  }
  FUN_1000de5c(*(int *)((int)this + 8));
  return;
}


