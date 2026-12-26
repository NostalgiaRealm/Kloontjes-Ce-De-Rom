
/* ==== FUN_1618_2dcf @ 1618:2dcf ==== 
 * signature: undefined __cdecl16far FUN_1618_2dcf(void)
 * body: 1618:2dcf-1618:2e8f
 */

void __cdecl16far FUN_1618_2dcf(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  long lVar7;
  undefined4 local_8;
  
  piVar4 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = ((int *)piVar4)[1];
  iVar6 = *piVar4 + *(int *)0xbcba;
  local_8 = (int *)CONCAT22(iVar3,(int *)(iVar6 + -8));
  if ((((*local_8 == 4) && (*(int *)(iVar6 + -6) == 0)) && (*(int *)0xbcbe == 4)) &&
     (*(int *)0xbcc0 == 0)) {
    lVar7 = FUN_1008_01d2(*(uint *)(iVar6 + -4),*(int *)(iVar6 + -2),*(uint *)0xbcc2,*(int *)0xbcc4)
    ;
    uVar5 = DAT_1628_2046;
    *(undefined2 *)0xbcc2 = (int)lVar7;
    *(undefined2 *)0xbcc4 = (int)((ulong)lVar7 >> 0x10);
    uVar5 = DAT_1628_2046;
    puVar1 = (uint *)0xbcba;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - 8;
    *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  }
  else {
    FUN_1618_2a95(*(int *)(iVar6 + -8),*(int *)(iVar6 + -6),(long *)*(undefined2 *)(iVar6 + -4),
                  *(uint *)(iVar6 + -2),4);
  }
  return;
}


