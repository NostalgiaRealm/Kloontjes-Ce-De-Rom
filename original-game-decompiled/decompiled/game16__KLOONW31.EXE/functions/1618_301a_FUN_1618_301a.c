
/* ==== FUN_1618_301a @ 1618:301a ==== 
 * signature: undefined __cdecl16far FUN_1618_301a(void)
 * body: 1618:301a-1618:30fe
 */

void __cdecl16far FUN_1618_301a(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_8;
  
  piVar4 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = ((int *)piVar4)[1];
  iVar6 = *piVar4 + *(int *)0xbcba;
  local_8 = (int *)CONCAT22(iVar3,(int *)(iVar6 + -8));
  if ((((*local_8 == 4) && (*(int *)(iVar6 + -6) == 0)) && (*(int *)0xbcbe == 4)) &&
     (*(int *)0xbcc0 == 0)) {
    if ((*(int *)0xbcc2 == 0) && (*(int *)0xbcc4 == 0)) {
      FUN_14f0_013c();
    }
    else {
      uVar7 = FUN_1008_0396(*(uint *)(iVar6 + -4),*(uint *)(iVar6 + -2),*(uint *)0xbcc2,
                            *(uint *)0xbcc4);
      uVar5 = DAT_1628_2046;
      *(undefined2 *)0xbcc2 = (int)uVar7;
      *(undefined2 *)0xbcc4 = (int)((ulong)uVar7 >> 0x10);
    }
    uVar5 = DAT_1628_2046;
    puVar1 = (uint *)0xbcba;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - 8;
    *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  }
  else {
    FUN_1618_2a95(*(int *)(iVar6 + -8),*(int *)(iVar6 + -6),(long *)*(undefined2 *)(iVar6 + -4),
                  *(uint *)(iVar6 + -2),7);
  }
  return;
}


