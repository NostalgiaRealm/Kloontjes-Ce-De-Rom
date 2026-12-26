
/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: uint __thiscall FUN_100014a0(void * this, int param_1)
 * body: 100014a0-100014e0
 */

uint __thiscall FUN_100014a0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_10001460((int)this);
  iVar1 = piVar2[7];
  while ((iVar1 != 0 && (piVar3 = (int *)(**(code **)(*piVar2 + 0x1c))(), *piVar3 != param_1))) {
    piVar2 = (int *)piVar2[7];
    iVar1 = piVar2[7];
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0x1c))();
  return -(uint)(*piVar3 == param_1) & (uint)piVar2;
}


