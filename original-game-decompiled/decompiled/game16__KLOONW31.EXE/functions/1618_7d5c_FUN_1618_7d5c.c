
/* ==== FUN_1618_7d5c @ 1618:7d5c ==== 
 * signature: undefined __cdecl16far FUN_1618_7d5c(void)
 * body: 1618:7d5c-1618:7e61
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1618_7d5c(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  undefined2 uVar7;
  char cVar8;
  uint uVar9;
  undefined2 unaff_CS;
  uint local_8;
  int local_6;
  
  uVar7 = DAT_1628_2046;
  iVar4 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
  uVar7 = DAT_1628_2046;
  piVar6 = (int *)*(undefined4 *)0xbd26;
  local_8 = (uint)*(byte *)(*piVar6 + iVar4);
  local_6 = 0;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar4 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
    piVar6 = (int *)*(undefined4 *)0xbd26;
    bVar5 = *(byte *)(*piVar6 + iVar4);
    local_6 = 0;
    unaff_CS = 0x1008;
    local_8 = FUN_1008_0f18();
    local_8 = local_8 | bVar5;
  }
  uVar9 = ((*(byte *)0xbd3c & 0x40) == 0) + 2;
  uVar2 = local_8 + uVar9;
  cVar8 = (*_DAT_1628_bd50)(unaff_CS);
  uVar7 = DAT_1628_2046;
  if (cVar8 == '\0') {
    puVar1 = (uint *)0xbd22;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - uVar2;
    *(int *)0xbd24 =
         (*(int *)0xbd24 - (local_6 + (uint)CARRY2(local_8,uVar9))) - (uint)(uVar3 < uVar2);
  }
  return;
}


