
/* ==== FUN_1028_06f4 @ 1028:06f4 ==== 
 * signature: int __cdecl16far FUN_1028_06f4(void)
 * body: 1028:06f4-1028:0710;1028:0712-1028:073c;1028:073e-1028:074c
 */

int __cdecl16far FUN_1028_06f4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  
  if (*(long *)&DAT_1628_2876 != 0) {
    return *(int *)&DAT_1628_2876;
  }
  piVar2 = (int *)*(undefined4 *)&DAT_1628_2a84;
  iVar3 = *piVar2;
  iVar4 = ((int *)piVar2)[1];
  if (iVar4 != 0 || iVar3 != 0) {
    do {
      if (*(char *)(iVar3 + 0x6e) != '\0') {
        return iVar3;
      }
      puVar1 = (undefined4 *)(iVar3 + 0x90);
      iVar4 = (int)((ulong)*puVar1 >> 0x10);
      iVar3 = (int)*puVar1;
    } while (iVar4 != 0 || iVar3 != 0);
  }
  return 0;
}


