
/* ==== _abort @ 1003c2d0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1003c2d0-1003c2ea
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1003c2eb-1003c2ee
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10038b70(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


