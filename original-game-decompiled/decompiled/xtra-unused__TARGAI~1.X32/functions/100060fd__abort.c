
/* ==== _abort @ 100060fd ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100060fd-10006101
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10006da0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


