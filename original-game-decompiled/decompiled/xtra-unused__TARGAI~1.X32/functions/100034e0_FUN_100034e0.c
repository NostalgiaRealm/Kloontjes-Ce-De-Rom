
/* ==== FUN_100034e0 @ 100034e0 ==== 
 * signature: undefined4 __thiscall FUN_100034e0(void * this, int * param_1)
 * body: 100034e0-1000359e
 */

undefined4 __thiscall FUN_100034e0(void *this,int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar2 = *param_1;
  *(int *)((int)this + 0xc) = iVar2;
  if (iVar2 != 0) {
    uVar1 = FUN_10005380(iVar2 << 2);
    *(undefined4 *)((int)this + 0x114) = uVar1;
  }
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0xc)) {
    puVar3 = (undefined2 *)((int)param_1 + 0xe);
    do {
      *(char *)((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + *(int *)((int)this + 0x114)) =
           (char)((ushort)*puVar3 >> 8);
      *(char *)((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 1 + *(int *)((int)this + 0x114))
           = (char)((ushort)puVar3[-1] >> 8);
      *(char *)((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 2 + *(int *)((int)this + 0x114))
           = (char)((ushort)puVar3[-2] >> 8);
      if (0x18 < *(byte *)((int)this + 0x122)) {
        *(undefined1 *)
         ((uint)(*(byte *)((int)this + 0x122) >> 3) * iVar2 + 3 + *(int *)((int)this + 0x114)) = 0;
      }
      puVar3 = puVar3 + 4;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 0xc));
  }
  return 0;
}


