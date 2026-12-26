
/* ==== FUN_1001adc2 @ 1001adc2 ==== 
 * signature: undefined __thiscall FUN_1001adc2(void * this, int param_1, int * param_2, int param_3)
 * body: 1001adc2-1001ae8e
 */

void __thiscall FUN_1001adc2(void *this,int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  LRESULT LVar4;
  int iVar5;
  
  FUN_10013a58(this);
  uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  piVar2 = this;
  if ((uVar1 & 0x40000000) == 0) {
    piVar2 = FUN_1001508d(this);
  }
  if (param_1 != 0) {
    param_2 = this;
  }
  if ((param_2 == piVar2) ||
     ((piVar3 = FUN_1001508d(param_2), piVar3 == piVar2 &&
      ((param_2 == piVar2 || (LVar4 = SendMessageA((HWND)param_2[7],0x36d,0x40,0), LVar4 != 0))))))
  {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  piVar2[0x12] = iVar5;
  FUN_1001a723(this,(-(uint)(iVar5 == 0) & 4) + 4);
  piVar2 = (int *)FUN_1001b194((int)this);
  if (piVar2 == (int *)0x0) {
    iVar5 = (**(code **)(*(int *)this + 0x78))();
    piVar2 = (int *)FUN_1001b194(iVar5);
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  if ((param_1 != 0) && (param_3 == 0)) {
    (**(code **)(*piVar2 + 0x94))(1,piVar2,piVar2);
  }
  (**(code **)(*piVar2 + 0xb4))(param_1,this);
  return;
}


