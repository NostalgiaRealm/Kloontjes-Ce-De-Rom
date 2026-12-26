
/* ==== FUN_10020280 @ 10020280 ==== 
 * signature: undefined4 __thiscall FUN_10020280(void * this, int param_1)
 * body: 10020280-1002031f
 */

/* WARNING: Removing unreachable block (ram,0x100202b7) */

undefined4 __thiscall FUN_10020280(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  FUN_10020710(this,param_1,&local_c);
  piVar2 = FUN_10022b90(*(undefined4 **)((int)this + 0x7c));
  iVar1 = *piVar2;
  puVar4 = local_8;
  uVar3 = (**(code **)(iVar1 + 0x34))(piVar2,local_c);
  (**(code **)(iVar1 + 8))(piVar2);
  if (puVar4 == (undefined1 *)0x0) {
    piVar2 = FUN_100207d0(this,&stack0xffffffe8);
    if (piVar2 != (int *)0x0) {
      return 0;
    }
    (**(code **)(**(int **)((int)this + 0x70) + 0x30))(*(int **)((int)this + 0x70),&stack0xffffffe8)
    ;
  }
  return uVar3;
}


