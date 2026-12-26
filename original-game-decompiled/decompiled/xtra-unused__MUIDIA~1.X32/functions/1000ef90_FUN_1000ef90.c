
/* ==== FUN_1000ef90 @ 1000ef90 ==== 
 * signature: undefined4 __thiscall FUN_1000ef90(void * this, int param_1, int param_2)
 * body: 1000ef90-1000efc8
 */

undefined4 __thiscall FUN_1000ef90(void *this,int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  *(int *)((int)this + 0x20) = param_1;
  *(int *)((int)this + 0x1c) = param_2;
  iVar2 = *(int *)this;
  (**(code **)(iVar2 + 0x4c))(*(undefined4 *)((int)this + 0x28));
  if (0 < param_2) {
    pcVar1 = *(code **)(iVar2 + 0x24);
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      (*pcVar1)(iVar2);
      iVar2 = iVar3;
    } while (iVar3 < param_2);
  }
  return 0;
}


