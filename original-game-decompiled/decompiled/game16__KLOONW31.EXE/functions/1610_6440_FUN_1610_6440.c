
/* ==== FUN_1610_6440 @ 1610:6440 ==== 
 * signature: undefined __stdcall16far FUN_1610_6440(long * param_1, undefined4 * param_2)
 * body: 1610:6440-1610:649f
 */

void __stdcall16far FUN_1610_6440(long *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  undefined4 *local_6;
  undefined2 uStack_4;
  
  lVar2 = *DAT_1628_2872;
  if (((lVar2 == 0) || (*(char *)((int)lVar2 + 0x3f) == '\0')) &&
     (FUN_1610_61a8(param_1), *param_1 != 0)) {
    return;
  }
  local_6 = (undefined4 *)param_2;
  uStack_4 = (undefined2)((ulong)param_2 >> 0x10);
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = local_6;
    local_6 = local_6 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)((int)(long *)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  return;
}


