
/* ==== FUN_15f0_bc66 @ 15f0:bc66 ==== 
 * signature: undefined __cdecl16far FUN_15f0_bc66(void)
 * body: 15f0:bc66-15f0:bcf8
 */

void __cdecl16far FUN_15f0_bc66(void)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_14;
  int local_c;
  
  local_14 = (undefined4 *)CONCAT22(DAT_1628_1db0,(undefined4 *)0xbdaa);
  local_c = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbdaa + 8);
  if (0 < local_c) {
    iVar5 = 0;
    do {
      piVar3 = (int *)*local_14;
      iVar1 = ((int *)piVar3)[1];
      iVar4 = *piVar3 + iVar5;
      plVar2 = (long *)*(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar4 + 0x14) = 0;
      if (*(char *)(iVar4 + 0x23) == '\0') {
        FUN_15f8_df36(*(int *)(iVar4 + 0x20),(long *)*(undefined4 *)(iVar4 + 0x1c));
      }
      FUN_1058_0774(plVar2);
      iVar5 = iVar5 + 0x10;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  FUN_1058_0774((long *)*local_14);
  *local_14 = 0;
  return;
}


