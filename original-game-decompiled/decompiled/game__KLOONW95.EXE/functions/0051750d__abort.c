
/* ==== _abort @ 0051750d ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 0051750d-00517511
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_005151d0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


