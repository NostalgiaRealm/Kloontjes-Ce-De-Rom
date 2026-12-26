
/* ==== FUN_10035920 @ 10035920 ==== 
 * signature: int __thiscall FUN_10035920(void * this, undefined1 param_1)
 * body: 10035920-10035997
 */

int __thiscall FUN_10035920(void *this,undefined1 param_1)

{
  void *_Src;
  int iVar1;
  undefined1 *puVar2;
  
  if (*(uint *)((int)this + 0x24) < *(uint *)((int)this + 0x28)) {
    puVar2 = (undefined1 *)(*(uint *)((int)this + 0x28) - 1);
    *(undefined1 **)((int)this + 0x28) = puVar2;
    *puVar2 = param_1;
    return (int)**(char **)((int)this + 0x28);
  }
  iVar1 = (**(code **)(*(int *)this + 0xc))(0xffffffff,1);
  if (iVar1 == -1) {
    return -1;
  }
  if (*(int *)((int)this + 8) != 0) {
    return 1;
  }
  if (*(int *)((int)this + 0x2c) != 0) {
    _Src = *(void **)((int)this + 0x28);
    FID_conflict__memcpy((void *)((int)_Src + 1),_Src,(*(int *)((int)this + 0x2c) - (int)_Src) - 1);
    **(undefined1 **)((int)this + 0x28) = 1;
    return 1;
  }
  return 1;
}


