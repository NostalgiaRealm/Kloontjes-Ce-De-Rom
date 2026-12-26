
/* ==== _abort @ 10009400 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10009400-1000941a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000941b-1000941e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10008ee0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


