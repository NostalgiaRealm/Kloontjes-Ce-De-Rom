
/* ==== switchD_1008:34ff::caseD_1 @ 1008:0135 ==== 
 * signature: undefined __cdecl16far caseD_1(void)
 * body: 1008:0135-1008:0195
 */

/* WARNING: Removing unreachable block (ram,0x10080182) */

void __cdecl16far switchD_1008:34ff::caseD_1(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1628_1297 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1008_01bf();
    FUN_1008_01bf();
    FUN_1008_0fc4();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1008_01bf();
  FUN_1008_01bf();
  FUN_1008_0196();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


