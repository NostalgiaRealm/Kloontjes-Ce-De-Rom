
/* ==== FUN_1130_04a8 @ 1130:04a8 ==== 
 * signature: uint * __cdecl16far FUN_1130_04a8(void)
 * body: 1130:04a8-1130:04f6;1130:04f8-1130:0542;1130:0544-1130:057a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl16far FUN_1130_04a8(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint local_6;
  
  uVar2 = DAT_1628_0b3a;
  puVar3 = (uint *)_DAT_1628_0b38;
  local_6 = DAT_1628_0b3a;
  uVar5 = DAT_1628_0b3a;
  puVar4 = puVar3;
  while (local_6 != 0 || puVar4 != (uint *)0x0) {
    if ((char)puVar4[3] == '\0') {
      uVar5 = (uint)*(byte *)((int)puVar4 + 7);
      do {
        if (uVar5 < 0x40) {
          if (puVar4[uVar5 * 6 + 7] == 0) {
            _DAT_1628_0b38 = (uint *)CONCAT22(local_6,puVar4);
            if (uVar5 + 1 < 0x40) {
              *(undefined1 *)((int)puVar4 + 7) = (char)(uVar5 + 1);
            }
            else {
              *(undefined1 *)((int)puVar4 + 7) = 0;
            }
            puVar4 = puVar4 + uVar5 * 6;
            goto LAB_1130_056d;
          }
          uVar5 = uVar5 + 1;
        }
        else {
          uVar5 = 0;
        }
      } while (*(byte *)((int)puVar4 + 7) != uVar5);
      *(undefined1 *)(puVar4 + 3) = 1;
    }
    puVar1 = puVar4;
    local_6 = puVar4[1];
    uVar5 = local_6 | *puVar1;
    puVar4 = (uint *)*puVar1;
    if (uVar5 == 0) {
      local_6 = DAT_1628_0b36;
      uVar5 = DAT_1628_0b36;
      puVar4 = DAT_1628_0b34;
    }
    if ((puVar4 == puVar3) && (local_6 == uVar2)) break;
  }
  puVar4 = (uint *)FUN_1218_0410();
  if (uVar5 == 0 && puVar4 == (uint *)0x0) {
    return (uint *)0x0;
  }
LAB_1130_056d:
  return puVar4 + 4;
}


