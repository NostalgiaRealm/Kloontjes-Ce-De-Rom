
/* ==== FUN_10019060 @ 10019060 ==== 
 * signature: undefined4 * __thiscall FUN_10019060(void * this, int * param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 10019060-10019138
 */

undefined4 * __thiscall
FUN_10019060(void *this,int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_1001e050(this,param_1,62000,param_2,param_3,param_4);
  *(undefined ***)this = &PTR_FUN_100330b8;
  if (((*param_4 == 0) && (FUN_1001f940(param_1,(uint *)((int)this + 0x28),param_4), *param_4 == 0))
     && (uVar1 = FUN_1001f870(param_1,param_4), *param_4 == 0)) {
    if (uVar1 == 0) {
      *(undefined4 *)((int)this + 0x38) = 0;
    }
    else {
      iVar2 = FUN_1001fcf0(*(void **)((int)this + 4),uVar1 + 1,param_4);
      if (*param_4 != 0) {
        return this;
      }
      iVar3 = (**(code **)(*param_1 + 0x14))(param_1,iVar2,uVar1,0);
      *param_4 = iVar3;
      if (iVar3 == 0) {
        *(undefined1 *)(uVar1 + iVar2) = 0;
        iVar3 = FUN_10020710(*(void **)((int)this + 4),iVar2,(undefined4 *)((int)this + 0x38));
        *param_4 = iVar3;
        FUN_1001fd20(*(void **)((int)this + 4),iVar2);
        if (*param_4 != 0) {
          *(undefined4 *)((int)this + 0x38) = 0;
          *param_4 = 0;
        }
      }
    }
    FUN_100193e0((int)this);
  }
  return this;
}


