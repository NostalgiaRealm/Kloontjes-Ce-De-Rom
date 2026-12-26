
/* ==== _abort @ 10007a35 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10007a35-10007a39
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10007550(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


