
/* ==== FUN_1002b29f @ 1002b29f ==== 
 * signature: undefined __thiscall FUN_1002b29f(void * this, int param_1, ushort param_2, undefined4 param_3)
 * body: 1002b29f-1002b3c3
 */

void __thiscall FUN_1002b29f(void *this,int param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 local_8;
  
  FUN_10027c4f(this,param_2,(ushort)param_3,(undefined1 *)((int)this + 0x849));
  if ((param_1 != 0) && (*(int *)((int)this + 0x21c) != 0)) {
    (**(code **)(*(int *)this + 0x6c))(param_1,param_3,1,0,(short)*(char *)((int)this + 0x228));
  }
  if ((param_1 != 0) && (*(int *)((int)this + 0x220) != 0)) {
    uVar1 = FUN_10002ca0((int)this + 0x849);
    if (uVar1 < 0x100) {
      local_8 = FUN_10002ca0((int)this + 0x849);
    }
    else {
      local_8 = 0xff;
    }
    FUN_10016527((int)this + 0x1c,(int)this + 0x849,local_8,1);
  }
  if (param_1 != 0) {
    FUN_1002af3f((char *)((int)this + 0x448),(undefined2 *)((int)this + 0x944));
    if (*(short *)((int)this + 0x944) < 1) {
      *(undefined2 *)((int)this + 0x944) = 1;
    }
  }
  return;
}


