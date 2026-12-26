
/* ==== _abort @ 1000bf05 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000bf05-1000bf09
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_1000ee50(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


