
/* ==== _abort @ 1000821d ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000821d-10008221
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10008ee0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


