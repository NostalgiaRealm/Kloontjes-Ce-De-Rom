
/* ==== FUN_10021bfb @ 10021bfb ==== 
 * signature: undefined __thiscall FUN_10021bfb(void * this, CArchive * param_1)
 * body: 10021bfb-10021c63
 */

void __thiscall FUN_10021bfb(void *this,CArchive *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = lstrlenA(*(LPCSTR *)this);
  uVar1 = *(undefined2 *)((int)this + 8);
  if (*(uint *)(param_1 + 0x20) < *(int *)(param_1 + 0x1c) + 2U) {
    FUN_10021db9((int)param_1);
  }
  **(undefined2 **)(param_1 + 0x1c) = uVar1;
  iVar2 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = iVar2 + 2;
  if (*(uint *)(param_1 + 0x20) < iVar2 + 4U) {
    FUN_10021db9((int)param_1);
  }
  **(undefined2 **)(param_1 + 0x1c) = (short)uVar3;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 2;
  CArchive::Write(param_1,*(void **)this,uVar3 & 0xffff);
  return;
}


