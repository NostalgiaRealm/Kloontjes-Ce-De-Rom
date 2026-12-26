
/* ==== _abort @ 100324f0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100324f0-1003250a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1003250b-1003250e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_1002b9e0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


