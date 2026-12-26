
/* ==== FUN_1608_6c6e @ 1608:6c6e ==== 
 * signature: int __stdcall16far FUN_1608_6c6e(long param_1)
 * body: 1608:6c6e-1608:6ca3
 */

int __stdcall16far FUN_1608_6c6e(long param_1)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = 0;
  if (0 < DAT_1628_27ea) {
    plVar2 = (long *)0xde90;
    do {
      if (*plVar2 == param_1) break;
      plVar2 = plVar2 + 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1628_27ea);
  }
  if (DAT_1628_27ea <= iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}


