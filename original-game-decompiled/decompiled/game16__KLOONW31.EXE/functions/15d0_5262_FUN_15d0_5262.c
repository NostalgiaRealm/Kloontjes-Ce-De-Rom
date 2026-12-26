
/* ==== FUN_15d0_5262 @ 15d0:5262 ==== 
 * signature: long __stdcall16far FUN_15d0_5262(void)
 * body: 15d0:5262-15d0:528f
 */

long __stdcall16far FUN_15d0_5262(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar1 = GETDEVICECAPS(unaff_CS,0xc);
  iVar2 = GETDEVICECAPS(0x1778,0xe);
  return (long)iVar2 * (long)iVar1;
}


