
/* ==== FUN_100035a0 @ 100035a0 ==== 
 * signature: undefined4 __thiscall FUN_100035a0(void * this, undefined2 * param_1)
 * body: 100035a0-1000364b
 */

undefined4 __thiscall FUN_100035a0(void *this,undefined2 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0xc)) {
    do {
      param_1[4] = 0;
      uVar1 = *(undefined1 *)
               ((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + *(int *)((int)this + 0x114));
      param_1[7] = CONCAT11(uVar1,uVar1);
      uVar1 = *(undefined1 *)
               ((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 1 + *(int *)((int)this + 0x114))
      ;
      param_1[6] = CONCAT11(uVar1,uVar1);
      uVar1 = *(undefined1 *)
               ((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 2 + *(int *)((int)this + 0x114))
      ;
      iVar2 = iVar2 + 1;
      param_1[5] = CONCAT11(uVar1,uVar1);
      param_1 = param_1 + 4;
    } while (iVar2 < *(int *)((int)this + 0xc));
  }
  return 0;
}


