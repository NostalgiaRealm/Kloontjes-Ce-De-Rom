
/* ==== FUN_10001dfd @ 10001dfd ==== 
 * signature: undefined __thiscall FUN_10001dfd(void * this, int param_1)
 * body: 10001dfd-10001e62
 */

void __thiscall FUN_10001dfd(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x14) == 0) {
    *(undefined1 *)((int)this + 500) = 0;
    *(undefined4 *)((int)this + 0x1f8) = 0;
    *(undefined4 *)((int)this + 0xa04) = 0;
    puVar1 = (undefined4 *)FUN_10003780((undefined4 *)((int)this + 0x168));
    *(undefined4 **)this = puVar1;
    *puVar1 = FUN_10001dae;
    FUN_1000370d(this);
    *(undefined4 *)((int)this + 0x30) = 2;
    FUN_1000320a(this);
    uVar2 = FUN_100024d1((int)this);
    *(undefined4 *)((int)this + 0x1ec) = uVar2;
    *(int *)((int)this + 0x14) = param_1;
  }
  return;
}


