
/* ==== _abort @ 100044e5 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100044e5-100044e9
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10004050(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


