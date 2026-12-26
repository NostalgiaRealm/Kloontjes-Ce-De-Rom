
/* ==== FUN_12c8_003e @ 12c8:003e ==== 
 * signature: int __cdecl16far FUN_12c8_003e(void)
 * body: 12c8:003e-12c8:009b
 */

int __cdecl16far FUN_12c8_003e(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  int local_4;
  
  local_4 = ((int *)DAT_1628_2a84)[1];
  iVar3 = *DAT_1628_2a84;
  if (local_4 != 0 || *DAT_1628_2a84 != 0) {
    do {
      uVar4 = unaff_CS;
      if (*(char *)(iVar3 + 0x6e) != '\0') {
        uVar4 = 0x1778;
        iVar2 = ISWINDOWVISIBLE(unaff_CS,*(undefined2 *)
                                          ((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x82) + 0x10)
                               );
        if (iVar2 != 0) {
          return iVar3;
        }
      }
      piVar1 = (int *)(iVar3 + 0x90);
      local_4 = *(int *)(iVar3 + 0x92);
      iVar3 = *piVar1;
      unaff_CS = uVar4;
    } while (local_4 != 0 || *piVar1 != 0);
  }
  return 0;
}


