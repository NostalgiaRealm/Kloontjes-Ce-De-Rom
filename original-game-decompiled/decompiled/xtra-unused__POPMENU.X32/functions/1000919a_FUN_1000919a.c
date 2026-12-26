
/* ==== FUN_1000919a @ 1000919a ==== 
 * signature: undefined __thiscall FUN_1000919a(void * this, short * param_1)
 * body: 1000919a-10009251
 */

void __thiscall FUN_1000919a(void *this,short *param_1)

{
  int iVar1;
  HDC hdc;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    FUN_100265f2(param_1,&local_14);
    local_18 = 3;
    (**(code **)(**(int **)((int)this + 4) + 0x48))(*(undefined4 *)((int)this + 0x114),&local_18);
    local_1c = 2;
    (**(code **)(**(int **)((int)this + 4) + 0x48))(*(undefined4 *)((int)this + 0x11c),&local_1c);
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    Ellipse(hdc,local_14,local_10,local_c,local_8);
  }
  return;
}


