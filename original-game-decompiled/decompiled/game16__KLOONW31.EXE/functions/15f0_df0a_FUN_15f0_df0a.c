
/* ==== FUN_15f0_df0a @ 15f0:df0a ==== 
 * signature: undefined __cdecl16far FUN_15f0_df0a(void)
 * body: 15f0:df0a-15f0:df7f
 */

void __cdecl16far FUN_15f0_df0a(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_e;
  
  local_e = (undefined4 *)CONCAT22(DAT_1628_1db4,(undefined4 *)0xbd9e);
  iVar5 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbd9e + 0xc);
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    do {
      piVar2 = (int *)*local_e;
      iVar1 = ((int *)piVar2)[1];
      iVar3 = *piVar2 + iVar4;
      if ((*(int *)(iVar3 + 0x14) != -1) && (*(long *)(iVar3 + 0x18) == 3)) {
        FUN_15f0_de16((long *)(long *)*(undefined4 *)(iVar3 + 0x1c),
                      (int)((ulong)*(undefined4 *)(iVar3 + 0x1c) >> 0x10));
      }
      iVar4 = iVar4 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_1058_0774((long *)*local_e);
  *local_e = 0;
  return;
}


