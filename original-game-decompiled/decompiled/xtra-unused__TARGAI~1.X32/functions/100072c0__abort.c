
/* ==== _abort @ 100072c0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100072c0-100072da
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100072db-100072de
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10006da0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


