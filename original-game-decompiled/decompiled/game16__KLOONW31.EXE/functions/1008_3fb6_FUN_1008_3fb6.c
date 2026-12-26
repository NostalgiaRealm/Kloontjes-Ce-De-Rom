
/* ==== FUN_1008_3fb6 @ 1008:3fb6 ==== 
 * signature: int __cdecl16far FUN_1008_3fb6(void)
 * body: 1008:3fb6-1008:3fdf
 */

/* WARNING: Removing unreachable block (ram,0x10083fcb) */

int __cdecl16far FUN_1008_3fb6(void)

{
  code *pcVar1;
  byte bVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)(unaff_BP + 1);
  return bVar2 + 1;
}


