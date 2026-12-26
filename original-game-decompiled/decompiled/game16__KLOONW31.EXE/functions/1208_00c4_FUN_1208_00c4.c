
/* ==== FUN_1208_00c4 @ 1208:00c4 ==== 
 * signature: long * __stdcall16far FUN_1208_00c4(long param_1)
 * body: 1208:00c4-1208:0112;1208:0114-1208:011b
 */

long * __stdcall16far FUN_1208_00c4(long param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  iVar3 = (int)DAT_1628_0fce;
  plVar1 = (long *)(*(int *)(iVar3 + 0x1aa) + *(int *)(iVar3 + 0x1ae) + 2);
  iVar2 = 0;
  if (-1 < *(int *)(iVar3 + 0x1b6)) {
    do {
      if (*plVar1 == param_1) {
        return (long *)CONCAT22(*(undefined2 *)(iVar3 + 0x1ac),plVar1);
      }
      plVar1 = plVar1 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)(iVar3 + 0x1b6));
  }
  return (long *)0x0;
}


