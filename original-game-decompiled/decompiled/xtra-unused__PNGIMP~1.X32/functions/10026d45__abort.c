
/* ==== _abort @ 10026d45 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10026d45-10026d49
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


