
/* ==== FUN_1001d330 @ 1001d330 ==== 
 * signature: undefined4 * __thiscall FUN_1001d330(void * this, int * param_1, undefined4 param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 1001d330-1001d3df
 */

undefined4 * __thiscall
FUN_1001d330(void *this,int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  
  FUN_1001b980(this,param_1,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033740;
  if (*param_5 == 0) {
    uVar1 = FUN_1001f870(param_1,param_5);
    *(uint *)((int)this + 0x1c) = uVar1;
    if (*param_5 == 0) {
      uVar1 = FUN_1001f870(param_1,param_5);
      *(uint *)((int)this + 0x20) = uVar1;
      if (*param_5 == 0) {
        iVar2 = FUN_1001fcf0(*(void **)((int)this + 4),uVar1 + 1,param_5);
        *(int *)((int)this + 0x24) = iVar2;
        if (*param_5 == 0) {
          iVar2 = (**(code **)(*param_1 + 0x14))
                            (param_1,*(undefined4 *)((int)this + 0x24),
                             *(undefined4 *)((int)this + 0x20),0);
          *param_5 = iVar2;
          if (iVar2 == 0) {
            *(undefined1 *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x20)) = 0;
          }
          if (*param_5 != 0) {
            FUN_1001fd20(*(void **)((int)this + 4),*(undefined4 *)((int)this + 0x24));
            *(undefined4 *)((int)this + 0x24) = 0;
            *(undefined4 *)((int)this + 0x20) = 0;
          }
        }
      }
    }
  }
  return this;
}


