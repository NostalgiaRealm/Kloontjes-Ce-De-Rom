
/* ==== FUN_1008_517c @ 1008:517c ==== 
 * signature: undefined __cdecl16far FUN_1008_517c(void)
 * body: 1008:517c-1008:51c8
 */

/* WARNING: Removing unreachable block (ram,0x100851b7) */

void __cdecl16far FUN_1008_517c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  int iVar3;
  uint *puVar4;
  
  iVar3 = unaff_BP + 1;
  puVar4 = (uint *)&UINT_1628_1628;
  uVar2 = FUN_1008_3eec();
  if (*(int *)&DAT_1628_13d6 != 0) {
    if (*(int *)&DAT_1628_122c == 2) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
    }
    else {
      FUN_1008_0fc9(puVar4,iVar3);
    }
  }
  return;
}


