
/* ==== FUN_1618_2e90 @ 1618:2e90 ==== 
 * signature: undefined __cdecl16far FUN_1618_2e90(void)
 * body: 1618:2e90-1618:2f5d
 */

void __cdecl16far FUN_1618_2e90(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 local_8;
  
  uVar6 = DAT_1628_2046;
  piVar5 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = ((int *)piVar5)[1];
  iVar7 = *piVar5 + *(int *)0xbcba;
  local_8 = (int *)CONCAT22(iVar2,(int *)(iVar7 + -8));
  if ((((*local_8 == 4) && (*(int *)(iVar7 + -6) == 0)) && (*(int *)0xbcbe == 4)) &&
     (*(int *)0xbcc0 == 0)) {
    uVar3 = *(uint *)(iVar7 + -4);
    iVar2 = *(int *)(iVar7 + -2);
    uVar4 = *(uint *)0xbcc2;
    iVar7 = *(int *)0xbcc4;
    *(int *)0xbcc2 = uVar3 + *(uint *)0xbcc2;
    *(int *)0xbcc4 = iVar2 + iVar7 + (uint)CARRY2(uVar3,uVar4);
    uVar6 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
    uVar6 = DAT_1628_2046;
    puVar1 = (uint *)0xbcba;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - 8;
    *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar3 < 8);
  }
  else {
    FUN_1618_2a95(*(int *)(iVar7 + -8),*(int *)(iVar7 + -6),(long *)*(undefined2 *)(iVar7 + -4),
                  *(uint *)(iVar7 + -2),5);
  }
  return;
}


