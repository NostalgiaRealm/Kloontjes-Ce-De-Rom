
/* ==== _abort @ 1001dac0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1001dac0-1001dada
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1001dadb-1001dade
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10017a10(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


