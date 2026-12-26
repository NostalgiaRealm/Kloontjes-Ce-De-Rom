
/* ==== FUN_004fb608 @ 004fb608 ==== 
 * signature: undefined2 __stdcall FUN_004fb608(uint * param_1, int param_2)
 * body: 004fb608-004fb682
 */

undefined2 FUN_004fb608(uint *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  size_t _Size;
  
  iVar3 = FUN_005038a0(param_1);
  iVar1 = *(int *)*param_1;
  _Size = param_2 - iVar1;
  if (((int)_Size < 1) ||
     (puVar4 = FUN_0050386e(param_1,iVar3 + _Size), uVar2 = DAT_0052b3c4, puVar4 != (uint *)0x0)) {
    FID_conflict__memcpy((void *)(*param_1 + param_2),(void *)(*param_1 + iVar1),iVar3 - iVar1);
    if (0 < (int)_Size) {
      _memset((void *)(*param_1 + iVar1),0,_Size);
    }
    *(int *)*param_1 = param_2;
    uVar2 = 0;
  }
  return uVar2;
}


