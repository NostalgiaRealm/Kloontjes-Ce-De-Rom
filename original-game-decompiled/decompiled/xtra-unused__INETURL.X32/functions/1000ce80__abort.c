
/* ==== _abort @ 1000ce80 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000ce80-1000ce9a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000ce9b-1000ce9e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_1000a860(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


