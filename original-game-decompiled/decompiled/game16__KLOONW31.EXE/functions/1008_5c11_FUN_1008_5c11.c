
/* ==== FUN_1008_5c11 @ 1008:5c11 ==== 
 * signature: undefined __cdecl16near FUN_1008_5c11(undefined2 param_1, undefined2 param_2)
 * body: 1008:5c11-1008:5c76
 */

void __cdecl16near FUN_1008_5c11(undefined2 param_1,undefined2 param_2)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1008,0x20,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1778,iVar3,iVar4), lVar2 == 0))
      goto LAB_1008_5c6c;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1008_5c6c:
  FUN_1008_0fe0(param_1,param_2);
  return;
}


