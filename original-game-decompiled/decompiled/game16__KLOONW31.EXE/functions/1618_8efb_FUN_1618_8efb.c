
/* ==== FUN_1618_8efb @ 1618:8efb ==== 
 * signature: undefined __cdecl16far FUN_1618_8efb(void)
 * body: 1618:8efb-1618:8fa8
 */

void __cdecl16far FUN_1618_8efb(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  uint local_6;
  
  uVar6 = DAT_1628_2046;
  iVar3 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1628_2046;
  piVar5 = (int *)*(undefined4 *)0xbd26;
  bVar4 = *(byte *)(*piVar5 + iVar3);
  local_6 = (uint)bVar4;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar3 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0xbd26;
    local_6 = CONCAT11(bVar4,*(undefined1 *)(*piVar5 + iVar3));
  }
  while (0 < (int)local_6) {
    FUN_11c8_0062();
    local_6 = local_6 - 1;
  }
  return;
}


