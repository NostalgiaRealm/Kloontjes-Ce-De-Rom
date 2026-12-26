
/* ==== _abort @ 1001a9a5 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1001a9a5-1001a9a9
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10017a10(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


