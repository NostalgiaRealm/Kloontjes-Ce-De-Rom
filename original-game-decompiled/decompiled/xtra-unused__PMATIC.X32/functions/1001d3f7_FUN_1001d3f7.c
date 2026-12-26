
/* ==== FUN_1001d3f7 @ 1001d3f7 ==== 
 * signature: int __cdecl FUN_1001d3f7(int param_1, UINT param_2)
 * body: 1001d3f7-1001d453
 */

int __cdecl FUN_1001d3f7(int param_1,UINT param_2)

{
  int iVar1;
  HMENU pHVar2;
  int iVar3;
  UINT UVar4;
  int nPos;
  
  nPos = 0;
  iVar1 = GetMenuItemCount(*(HMENU *)(param_1 + 4));
  do {
    if (iVar1 <= nPos) {
      return 0;
    }
    pHVar2 = GetSubMenu(*(HMENU *)(param_1 + 4),nPos);
    iVar3 = FUN_100201bc(pHVar2);
    if (iVar3 == 0) {
      UVar4 = GetMenuItemID(*(HMENU *)(param_1 + 4),nPos);
      if (UVar4 == param_2) {
        return param_1;
      }
    }
    else {
      iVar3 = FUN_1001d3f7(iVar3,param_2);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    nPos = nPos + 1;
  } while( true );
}


