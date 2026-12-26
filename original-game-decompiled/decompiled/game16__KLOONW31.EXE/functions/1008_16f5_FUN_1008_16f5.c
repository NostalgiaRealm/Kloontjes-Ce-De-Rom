
/* ==== FUN_1008_16f5 @ 1008:16f5 ==== 
 * signature: uint __cdecl16far FUN_1008_16f5(void)
 * body: 1008:16f5-1008:1762
 */

/* WARNING: Removing unreachable block (ram,0x1008170b) */
/* WARNING: Removing unreachable block (ram,0x1008173b) */

uint __cdecl16far FUN_1008_16f5(void)

{
  code *pcVar1;
  uint uVar2;
  byte bVar3;
  uint in_CX;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  uint *puVar4;
  
  puVar4 = (uint *)&UINT_1628_1628;
  if ((*(byte *)(unaff_BP + -6) & 0x40) == 0) {
    puVar4 = (uint *)&UINT_1628_1628;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar3 = 0;
    if ((in_CX & 1) != 0) {
      bVar3 = 0x10;
    }
    if ((*(uint *)(unaff_BP + 10) & 8) != 0) {
      bVar3 = bVar3 | 0x20;
    }
  }
  else {
    bVar3 = 0;
  }
  if (in_BX < *(uint *)&DAT_1628_122c) {
    *(byte *)(in_BX + 0x1232) = bVar3 | *(byte *)(unaff_BP + -6) | 1;
    return in_BX;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar2 = thunk_FUN_1008_35ab();
  return uVar2;
}


