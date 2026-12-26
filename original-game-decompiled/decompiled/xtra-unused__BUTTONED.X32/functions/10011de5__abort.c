
/* ==== _abort @ 10011de5 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10011de5-10011de9
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10011740(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


