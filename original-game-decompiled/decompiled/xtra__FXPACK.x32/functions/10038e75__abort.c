
/* ==== _abort @ 10038e75 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10038e75-10038e79
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10038b70(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


