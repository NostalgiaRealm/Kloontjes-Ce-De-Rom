
/* ==== _abort @ 1000604d ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000604d-10006051
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10006bc0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


