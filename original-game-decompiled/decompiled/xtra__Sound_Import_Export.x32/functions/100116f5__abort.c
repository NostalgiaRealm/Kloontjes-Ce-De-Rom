
/* ==== _abort @ 100116f5 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100116f5-100116f9
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


