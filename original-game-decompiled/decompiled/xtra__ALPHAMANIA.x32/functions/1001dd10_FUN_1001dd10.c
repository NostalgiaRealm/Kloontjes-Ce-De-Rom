
/* ==== FUN_1001dd10 @ 1001dd10 ==== 
 * signature: undefined4 * __thiscall FUN_1001dd10(void * this, int * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, int * param_6, void * param_7)
 * body: 1001dd10-1001dd9d
 */

undefined4 * __thiscall
FUN_1001dd10(void *this,int *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,int *param_6,void *param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_1001b930(this,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033790;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  piVar2 = (int *)FUN_100209f0(*(int *)((int)this + 4));
  if ((piVar2 != (int *)0x0) && (param_1 != (int *)0x0)) {
    iVar3 = FUN_1001cbc0(param_1,piVar2,param_6,param_7);
    *(int *)((int)this + 0x24) = iVar3;
    *(undefined4 *)((int)this + 0x1c) = 0;
    if (iVar3 != 0) {
      *(undefined4 *)((int)this + 0x1c) = 1;
      iVar1 = *(int *)(iVar3 + 0x18);
      while (iVar1 != 0) {
        iVar3 = *(int *)(iVar3 + 0x18);
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
        iVar1 = *(int *)(iVar3 + 0x18);
      }
    }
  }
  return this;
}


