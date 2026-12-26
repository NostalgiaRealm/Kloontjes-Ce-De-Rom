
/* ==== FUN_100090e3 @ 100090e3 ==== 
 * signature: undefined __thiscall FUN_100090e3(void * this, short * param_1)
 * body: 100090e3-10009199
 */

void __thiscall FUN_100090e3(void *this,short *param_1)

{
  int iVar1;
  HGDIOBJ pvVar2;
  HDC hdc;
  undefined4 *puVar3;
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
    puVar3 = &local_18;
    pvVar2 = GetStockObject(5);
    (**(code **)(**(int **)((int)this + 4) + 0x48))(pvVar2,puVar3);
    local_1c = 2;
    (**(code **)(**(int **)((int)this + 4) + 0x48))(*(undefined4 *)((int)this + 0x11c),&local_1c);
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    Ellipse(hdc,local_14,local_10,local_c,local_8);
  }
  return;
}


