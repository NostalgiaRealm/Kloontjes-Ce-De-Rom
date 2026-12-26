
/* ==== FUN_1618_7c66 @ 1618:7c66 ==== 
 * signature: undefined __cdecl16far FUN_1618_7c66(void)
 * body: 1618:7c66-1618:7d5b
 */

void __cdecl16far FUN_1618_7c66(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint local_8;
  int local_6;
  
  uVar6 = DAT_1628_2046;
  iVar3 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1628_2046;
  piVar5 = (int *)*(undefined4 *)0xbd26;
  local_8 = (uint)*(byte *)(*piVar5 + iVar3);
  local_6 = 0;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar3 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0xbd26;
    bVar4 = *(byte *)(*piVar5 + iVar3);
    local_6 = 0;
    local_8 = FUN_1008_0f18();
    local_8 = local_8 | bVar4;
  }
  uVar6 = DAT_1628_2046;
  uVar7 = (uint)((*(byte *)0xbd3c & 0x40) == 0);
  uVar8 = (local_8 - 2) - uVar7;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar8;
  *(int *)0xbd24 =
       *(int *)0xbd24 + ((local_6 + -1 + (uint)(1 < local_8)) - (uint)(local_8 - 2 < uVar7)) +
       (uint)CARRY2(uVar2,uVar8);
  return;
}


