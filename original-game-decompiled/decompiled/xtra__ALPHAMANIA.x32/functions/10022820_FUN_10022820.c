
/* ==== FUN_10022820 @ 10022820 ==== 
 * signature: int __thiscall FUN_10022820(void * this, int param_1, undefined4 param_2)
 * body: 10022820-100228f1
 */

int __thiscall FUN_10022820(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uStack_28;
  undefined1 auStack_10 [16];
  
  uStack_28 = 0x10022832;
  piVar1 = (int *)FUN_100209f0((int)this);
  uStack_28 = param_2;
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
  if (iVar2 == 0) {
    while ((param_1 != 0 &&
           (iVar2 = FUN_10022300(this,(undefined4 *)&stack0xffffffe4,(int *)(param_1 + 0x28)),
           iVar2 == 0))) {
      iVar2 = unaff_ESI;
      if (*(int *)(param_1 + 0x38) != 0) {
        iVar2 = *(int *)(param_1 + 0x38);
      }
      iVar3 = FUN_100208f0(this,unaff_ESI,auStack_10);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar2 = FUN_100208f0(this,iVar2,&stack0xffffffe8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,unaff_retaddr,&stack0xffffffe8,auStack_10);
      (**(code **)(**(int **)((int)this + 0x70) + 0x30))(*(int **)((int)this + 0x70),&uStack_28);
      (**(code **)(**(int **)((int)this + 0x70) + 0x30))(*(int **)((int)this + 0x70),&uStack_28);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_1 = *(int *)(param_1 + 0x18);
      iVar2 = 0;
    }
  }
  return iVar2;
}


