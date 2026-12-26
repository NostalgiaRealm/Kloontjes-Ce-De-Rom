
/* ==== _abort @ 1000b015 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000b015-1000b019
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_1000a860(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


