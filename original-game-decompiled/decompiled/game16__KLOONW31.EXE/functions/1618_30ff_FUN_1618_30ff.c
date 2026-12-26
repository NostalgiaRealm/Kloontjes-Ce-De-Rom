
/* ==== FUN_1618_30ff @ 1618:30ff ==== 
 * signature: int * __cdecl16far FUN_1618_30ff(void)
 * body: 1618:30ff-1618:3256
 */

int * __cdecl16far FUN_1618_30ff(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_c;
  int local_a;
  long *local_8;
  uint local_6;
  
  piVar7 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = ((int *)piVar7)[1];
  iVar6 = *piVar7 + *(int *)0xbcba;
  local_c = *(int *)(iVar6 + -8);
  local_a = *(int *)(iVar6 + -6);
  local_8 = (long *)*(undefined2 *)(iVar6 + -4);
  local_6 = *(uint *)(iVar6 + -2);
  piVar5 = &local_c;
  if ((((local_c != 4) || (local_a != 0)) || (*(int *)0xbcbe != 4)) || (*(int *)0xbcc0 != 0)) {
    if ((*(int *)0xbcbe == 6) && (*(int *)0xbcc0 == 0)) {
      piVar5 = (int *)FUN_1618_2861(8,(undefined4 *)*(undefined2 *)0xbcc2,*(undefined2 *)0xbcc4);
      return piVar5;
    }
    if ((local_c == 6) && (local_a == 0)) {
      piVar5 = (int *)FUN_1618_2861(8,local_8,local_6);
      return piVar5;
    }
    FUN_1058_078a(CONCAT22(local_a,local_c),(long *)CONCAT22(local_6,local_8));
    piVar5 = (int *)FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),
                                  (long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2));
    uVar4 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
  }
  if ((*(int *)0xbcc2 != 0) || (*(int *)0xbcc4 != 0)) {
    piVar7 = (int *)FUN_1008_0430((uint)local_8,local_6,*(uint *)0xbcc2,*(uint *)0xbcc4);
    uVar4 = DAT_1628_2046;
    piVar5 = (int *)piVar7;
    *(int *)0xbcc2 = (int)piVar5;
    *(undefined2 *)0xbcc4 = (int)((ulong)piVar7 >> 0x10);
  }
  uVar4 = DAT_1628_2046;
  puVar1 = (uint *)0xbcba;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  return piVar5;
}


