
/* ==== _abort @ 10012f40 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10012f40-10012f5a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10012f5b-10012f5e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10011740(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


