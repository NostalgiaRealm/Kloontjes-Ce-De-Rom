
/* ==== FUN_15c8_0524 @ 15c8:0524 ==== 
 * signature: undefined __cdecl16far FUN_15c8_0524(void)
 * body: 15c8:0524-15c8:05a3
 */

void __cdecl16far FUN_15c8_0524(void)

{
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uStack_8;
  
  iVar5 = 1;
  uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(iVar3 + 8)) {
    iVar4 = 0x18;
    do {
      lVar1 = *(long *)(*(int *)(iVar3 + iVar4 + 8) * 0x168 + *DAT_1628_0bea + -0x150);
      if (lVar1 != 0) {
        uVar2 = FUN_11a8_01d6(lVar1);
        if ((char)uVar2 != '\0') {
          FUN_1010_0404();
        }
      }
      iVar4 = iVar4 + 0x18;
      iVar5 = iVar5 + 1;
      uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
    } while (iVar5 <= *(int *)(iVar3 + 8));
  }
  return;
}


