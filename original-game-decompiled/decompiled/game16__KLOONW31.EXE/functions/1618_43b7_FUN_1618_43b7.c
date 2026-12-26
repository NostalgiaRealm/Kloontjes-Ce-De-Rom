
/* ==== FUN_1618_43b7 @ 1618:43b7 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_43b7(void)
 * body: 1618:43b7-1618:44f3
 */

undefined2 __cdecl16far FUN_1618_43b7(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_8;
  
  uVar5 = DAT_1628_2046;
  piVar4 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = ((int *)piVar4)[1];
  iVar7 = *piVar4 + *(int *)0xbcba;
  local_8 = (uint *)CONCAT22(iVar3,(uint *)(iVar7 + -8));
  if ((((*local_8 == 4) && (*(int *)(iVar7 + -6) == 0)) && (*(int *)0xbcbe == 4)) &&
     (*(int *)0xbcc0 == 0)) {
    if ((*(int *)(iVar7 + -2) < *(int *)0xbcc4) ||
       ((*(int *)(iVar7 + -2) <= *(int *)0xbcc4 && (*(uint *)(iVar7 + -4) < *(uint *)0xbcc2)))) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined2 *)0xbcc2 = uVar6;
    *(undefined2 *)0xbcc4 = 0;
    uVar5 = DAT_1628_2046;
    puVar1 = (uint *)0xbcba;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - 8;
    *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  }
  else if ((*(int *)0xbcbe == 6) && (*(int *)0xbcc0 == 0)) {
    uVar6 = FUN_1618_2861(0x11,(undefined4 *)*(undefined2 *)0xbcc2,*(undefined2 *)0xbcc4);
  }
  else if ((*local_8 == 6) && (*(int *)(iVar7 + -6) == 0)) {
    uVar6 = FUN_1618_2861(0x11,(undefined4 *)*(undefined2 *)(iVar7 + -4),*(undefined2 *)(iVar7 + -2)
                         );
  }
  else {
    uVar8 = FUN_1618_3b2e(1,0xffff,*(uint *)(iVar7 + -8),*(int *)(iVar7 + -6),
                          (long *)*(undefined2 *)(iVar7 + -4),*(int *)(iVar7 + -2));
    uVar6 = (undefined2)uVar8;
  }
  return uVar6;
}


