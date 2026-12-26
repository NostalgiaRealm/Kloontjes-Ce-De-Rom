
/* ==== FUN_1380_11a4 @ 1380:11a4 ==== 
 * signature: int __cdecl16far FUN_1380_11a4(void)
 * body: 1380:11a4-1380:11e4;1380:11e6-1380:11eb
 */

int __cdecl16far FUN_1380_11a4(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *DAT_1628_2a84;
  iVar3 = ((int *)DAT_1628_2a84)[1];
  if (iVar3 != 0 || iVar2 != 0) {
    do {
      if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x14) & 1) != 0) {
        return iVar2;
      }
      puVar1 = (undefined4 *)(iVar2 + 0x90);
      iVar3 = (int)((ulong)*puVar1 >> 0x10);
      iVar2 = (int)*puVar1;
    } while (iVar3 != 0 || iVar2 != 0);
  }
  return 0;
}


