
/* ==== FUN_1008_3fe0 @ 1008:3fe0 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_3fe0(char param_1)
 * body: 1008:3fe0-1008:4028
 */

/* WARNING: Removing unreachable block (ram,0x10083ff9) */
/* WARNING: Removing unreachable block (ram,0x1008400d) */

undefined2 __cdecl16far FUN_1008_3fe0(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  uVar3 = 0xffff;
  if ((char)(cVar2 + '\x01') == param_1) {
    uVar3 = 0;
  }
  return uVar3;
}


