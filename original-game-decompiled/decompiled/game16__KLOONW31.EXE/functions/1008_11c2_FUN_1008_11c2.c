
/* ==== FUN_1008_11c2 @ 1008:11c2 ==== 
 * signature: undefined __stdcall16near FUN_1008_11c2(undefined2 param_1, undefined4 param_2)
 * body: 1008:11c2-1008:1201
 */

/* WARNING: Removing unreachable block (ram,0x100811db) */

void FUN_1008_11c2(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int unaff_BP;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  pcVar2 = (code *)swi(0x21);
  uVar5 = (*pcVar2)((uint *)&UINT_1628_1628,unaff_BP + 1);
  pcVar3 = (char *)((ulong)uVar5 >> 0x10);
  if ((bVar4) && ((int)uVar5 == 0x10)) {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      if ((cVar1 == '?') || (cVar1 == '*')) break;
    }
  }
  FUN_1008_358c();
  return;
}


