
/* ==== FUN_1001ad29 @ 1001ad29 ==== 
 * signature: undefined4 * __thiscall FUN_1001ad29(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1001ad29-1001ad8c
 */

undefined4 * __thiscall FUN_1001ad29(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 0x10) == 0) {
    iVar2 = FUN_1001aeed((undefined4 *)((int)this + 0x14),*(int *)((int)this + 0x18),0xc);
    iVar1 = *(int *)((int)this + 0x18);
    puVar3 = (undefined4 *)(iVar2 + iVar1 * 0xc);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      *puVar3 = *(undefined4 *)((int)this + 0x10);
      *(undefined4 **)((int)this + 0x10) = puVar3;
      puVar3 = puVar3 + -3;
    }
  }
  puVar3 = *(undefined4 **)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x10) = *puVar3;
  puVar3[1] = param_1;
  *puVar3 = param_2;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  FUN_100142cc(puVar3 + 2,0,4);
  return puVar3;
}


