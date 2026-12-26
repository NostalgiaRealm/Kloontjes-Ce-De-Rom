
/* ==== FUN_1000f3d0 @ 1000f3d0 ==== 
 * signature: undefined4 __thiscall FUN_1000f3d0(void * this, int param_1)
 * body: 1000f3d0-1000f489
 */

undefined4 __thiscall FUN_1000f3d0(void *this,int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  iVar1 = *(int *)((int)this + 0x20) + param_1 * 0x34;
  iVar3 = FUN_1000f740(*(int *)(*(int *)((int)this + 0x20) + 0xc + param_1 * 0x34));
  if (iVar3 != 0) {
    uVar2 = FUN_1000f490(iVar1,&local_4,&local_8,&local_c);
    if ((*(int *)(iVar1 + 0x28) == 0) && (*(int *)(iVar1 + 0x2c) == 0)) {
      FUN_100123e0(iVar1);
    }
    uVar4 = FUN_1000f1e0(iVar1);
    if ((uVar4 & 4) != 0) {
      iVar3 = FUN_10011e60(iVar1);
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) - (iVar3 + 0x1e);
    }
    (**(code **)(*(int *)this + 0x28))
              (local_4,local_8,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24),
               *(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c),param_1 + 1,local_c,uVar2
               ,*(undefined4 *)(iVar1 + 0x18));
    if (*(int *)(iVar1 + 0xc) == 0x84) {
      *(int *)((int)this + 0x40) = param_1;
    }
    (**(code **)(*(int *)this + 0x2c))(param_1);
  }
  return 0;
}


