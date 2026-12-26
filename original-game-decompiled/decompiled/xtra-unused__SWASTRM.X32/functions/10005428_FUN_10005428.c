
/* ==== FUN_10005428 @ 10005428 ==== 
 * signature: int __stdcall FUN_10005428(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 10005428-100054b4
 */

int FUN_10005428(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint _Size;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 4);
  iVar2 = *piVar3;
  uVar1 = *(uint *)(iVar2 + 0x24);
  if (uVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                      (*(int **)(iVar2 + 0x28),param_2,param_3,param_4);
    if (iVar2 != 0) {
      iVar4 = iVar2;
    }
  }
  else {
    _Size = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x20);
    if (uVar1 <= _Size) {
      _Size = uVar1;
    }
    if (param_3 <= _Size) {
      _Size = param_3;
    }
    FID_conflict__memcpy(param_2,(void *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x20)),_Size);
    *(int *)(*piVar3 + 0x24) = *(int *)(*piVar3 + 0x24) - _Size;
    *(int *)(*piVar3 + 0x20) = *(int *)(*piVar3 + 0x20) + _Size;
    iVar2 = *piVar3;
    if ((*(uint *)(iVar2 + 0x1c) <= *(uint *)(iVar2 + 0x20)) || (*(int *)(iVar2 + 0x24) == 0)) {
      *(undefined4 *)(iVar2 + 0x20) = 0;
    }
    if (param_4 != (size_t *)0x0) {
      *param_4 = _Size;
    }
  }
  return iVar4;
}


