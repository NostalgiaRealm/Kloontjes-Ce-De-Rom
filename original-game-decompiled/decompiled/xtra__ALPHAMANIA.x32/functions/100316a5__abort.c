
/* ==== _abort @ 100316a5 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100316a5-100316a9
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_1002b9e0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


