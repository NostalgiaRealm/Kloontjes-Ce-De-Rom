
/* ==== _abort @ 10004d20 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10004d20-10004d3a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10004d3b-10004d3e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10004050(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


