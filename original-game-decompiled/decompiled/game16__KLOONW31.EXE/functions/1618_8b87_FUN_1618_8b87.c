
/* ==== FUN_1618_8b87 @ 1618:8b87 ==== 
 * signature: undefined __cdecl16far FUN_1618_8b87(void)
 * body: 1618:8b87-1618:8d23
 */

void __cdecl16far FUN_1618_8b87(void)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  undefined2 *puVar4;
  int *piVar5;
  char cVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 local_e;
  uint local_a;
  undefined4 local_8;
  
  uVar7 = DAT_1628_2046;
  iVar10 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
  uVar7 = DAT_1628_2046;
  piVar5 = (int *)*(undefined4 *)0xbd26;
  bVar3 = *(byte *)(*piVar5 + iVar10);
  local_a = (uint)bVar3;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar10 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0xbd26;
    local_a = CONCAT11(bVar3,*(undefined1 *)(*piVar5 + iVar10));
  }
  if (0 < *(int *)0xbcc2) {
    piVar5 = (int *)*(undefined4 *)0xbcb2;
    iVar10 = ((int *)piVar5)[1];
    piVar8 = (int *)(*piVar5 + *(int *)0xbcba + *(int *)0xbcc2 * -8);
    local_e = (int *)CONCAT22(iVar10,piVar8);
    if ((*local_e == 6) && (piVar8[1] == 0)) {
      local_8 = (undefined4 *)CONCAT22(piVar8[3],(undefined4 *)piVar8[2]);
      puVar4 = (undefined2 *)((int)*(undefined4 *)*local_8 + 4);
      cVar6 = (*(code *)*puVar4)();
      if (cVar6 != '\0') {
        return;
      }
    }
  }
  puVar9 = (undefined4 *)*(int *)0xbd54;
  iVar10 = *(int *)0xbd56;
  local_8 = (undefined4 *)CONCAT22(iVar10,puVar9);
  if ((puVar9 != (undefined4 *)0x0) || (iVar10 != 0)) {
    uVar7 = FUN_10a8_1a3e(local_a);
    puVar4 = (undefined2 *)((int)*(undefined4 *)*local_8 + 0x24);
    (*(code *)*puVar4)((undefined1 *)&DAT_1628_10a8,uVar7,puVar9,iVar10);
  }
  return;
}


