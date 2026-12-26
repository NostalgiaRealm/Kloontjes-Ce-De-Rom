
/* ==== FUN_1608_6ab2 @ 1608:6ab2 ==== 
 * signature: undefined2 __cdecl16far FUN_1608_6ab2(void)
 * body: 1608:6ab2-1608:6b0a
 */

undefined2 __cdecl16far FUN_1608_6ab2(void)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  
  if (DAT_1628_0d2e != (undefined4 *)0x0) {
    iVar1 = *(int *)((int)*DAT_1628_0d2e + 8) + 1;
    iVar2 = 1;
    if (1 < iVar1) {
      do {
        plVar3 = (long *)FUN_1150_018e(iVar2,DAT_1628_0d2e);
        if (plVar3 != (long *)0x0) {
          FUN_1608_6a1a((long *)plVar3,(int)((ulong)plVar3 >> 0x10));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    FUN_1068_03a2(1,(long *)&DAT_1628_0d2e,(uint *)&UINT_1628_1628);
  }
  return 0;
}


