
/* ==== _abort @ 10034dc0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10034dc0-10034dda
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10034ddb-10034dde
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_100339a0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


